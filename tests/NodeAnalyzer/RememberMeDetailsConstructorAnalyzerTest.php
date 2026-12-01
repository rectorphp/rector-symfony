<?php

declare(strict_types=1);

namespace Rector\Symfony\Tests\NodeAnalyzer;

use PhpParser\Node\Expr\StaticCall;
use PhpParser\Node\Stmt\Class_;
use PhpParser\Node\Stmt\ClassMethod;
use PhpParser\ParserFactory;
use PHPUnit\Framework\Attributes\DataProvider;
use Rector\Symfony\Symfony80\NodeAnalyzer\RememberMeDetailsConstructorAnalyzer;
use Rector\Testing\PHPUnit\AbstractLazyTestCase;

final class RememberMeDetailsConstructorAnalyzerTest extends AbstractLazyTestCase
{
    private RememberMeDetailsConstructorAnalyzer $rememberMeDetailsConstructorAnalyzer;

    protected function setUp(): void
    {
        parent::setUp();

        $this->rememberMeDetailsConstructorAnalyzer = $this->make(RememberMeDetailsConstructorAnalyzer::class);
    }

    #[DataProvider('provideData')]
    public function test(string $constructorCode, bool $expectedMatch): void
    {
        $classMethod = $this->parseClassMethod($constructorCode);

        $parentConstructStaticCall = $this->rememberMeDetailsConstructorAnalyzer->matchUserFqcnParentConstructStaticCall(
            $classMethod
        );

        $this->assertSame($expectedMatch, $parentConstructStaticCall instanceof StaticCall);
    }

    /**
     * @return iterable<array{string, bool}>
     */
    public static function provideData(): iterable
    {
        yield ['public function __construct($userFqcn, $userIdentifier, $expires, $value) { parent::__construct($userFqcn, $userIdentifier, $expires, $value); }', true];
        yield ['public function __construct($userIdentifier, $expires, $value) { parent::__construct($userIdentifier, $expires, $value); }', false];
        yield ['public function __construct($userFqcn, $userIdentifier, $expires, $value) { $this->userFqcn = $userFqcn; parent::__construct($userFqcn, $userIdentifier, $expires, $value); }', false];
        yield ['public function __construct($userFqcn, $userIdentifier, $expires, $value) { parent::__construct(\'App\User\', $userIdentifier, $expires, $value); }', false];
        yield ['public function __construct(private $userFqcn, $userIdentifier, $expires, $value) { parent::__construct($userFqcn, $userIdentifier, $expires, $value); }', false];
    }

    private function parseClassMethod(string $constructorCode): ClassMethod
    {
        $parser = new ParserFactory()->createForNewestSupportedVersion();
        $stmts = $parser->parse('<?php class SomeClass { ' . $constructorCode . ' }');

        $class = $stmts[0] ?? null;
        $this->assertInstanceOf(Class_::class, $class);

        $classMethod = $class->getMethod('__construct');
        $this->assertInstanceOf(ClassMethod::class, $classMethod);

        return $classMethod;
    }
}
