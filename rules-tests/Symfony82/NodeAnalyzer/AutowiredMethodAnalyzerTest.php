<?php

declare(strict_types=1);

namespace Rector\Symfony\Tests\Symfony82\NodeAnalyzer;

use PhpParser\Node\Stmt\Class_;
use PhpParser\Node\Stmt\ClassMethod;
use PhpParser\ParserFactory;
use PHPUnit\Framework\Attributes\DataProvider;
use Rector\Symfony\Symfony82\NodeAnalyzer\AutowiredMethodAnalyzer;
use Rector\Testing\PHPUnit\AbstractLazyTestCase;

final class AutowiredMethodAnalyzerTest extends AbstractLazyTestCase
{
    private AutowiredMethodAnalyzer $autowiredMethodAnalyzer;

    protected function setUp(): void
    {
        parent::setUp();

        $this->autowiredMethodAnalyzer = $this->make(AutowiredMethodAnalyzer::class);
    }

    #[DataProvider('provideData')]
    public function test(string $classCode, bool $expectedIsAutowired): void
    {
        $stmts = (new ParserFactory())->createForHostVersion()
            ->parse('<?php ' . $classCode);

        $class = $stmts[0] ?? null;
        $this->assertInstanceOf(Class_::class, $class);

        $classMethod = $class->getMethods()[0] ?? null;
        $this->assertInstanceOf(ClassMethod::class, $classMethod);

        $this->assertSame($expectedIsAutowired, $this->autowiredMethodAnalyzer->isAutowired($class, $classMethod));
    }

    /**
     * @return iterable<string, array{string, bool}>
     */
    public static function provideData(): iterable
    {
        $route = '#[\Symfony\Component\Routing\Attribute\Route]';
        $asController = '#[\Symfony\Component\HttpKernel\Attribute\AsController]';

        yield 'constructor' => ['class A { public function __construct() {} }', true];
        yield 'route method' => ["class A { {$route} public function run() {} }", true];
        yield 'route class' => ["{$route} class A { public function __invoke() {} }", true];
        yield 'as controller class' => ["{$asController} class A { public function run() {} }", true];

        yield 'abstract constructor' => ['abstract class A { abstract public function __construct(); }', false];
        yield 'plain method' => ['class A { public function run() {} }', false];
        yield 'private method' => ["{$asController} class A { private function run() {} }", false];
        yield 'static method' => ["{$asController} class A { public static function run() {} }", false];
    }
}
