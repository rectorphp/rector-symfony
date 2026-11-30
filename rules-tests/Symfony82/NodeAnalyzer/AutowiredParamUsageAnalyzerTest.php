<?php

declare(strict_types=1);

namespace Rector\Symfony\Tests\Symfony82\NodeAnalyzer;

use PhpParser\Node\Stmt\Class_;
use PhpParser\Node\Stmt\ClassMethod;
use PhpParser\ParserFactory;
use PHPUnit\Framework\Attributes\DataProvider;
use PHPUnit\Framework\TestCase;
use Rector\Symfony\Symfony82\NodeAnalyzer\AutowiredParamUsageAnalyzer;

final class AutowiredParamUsageAnalyzerTest extends TestCase
{
    private AutowiredParamUsageAnalyzer $autowiredParamUsageAnalyzer;

    protected function setUp(): void
    {
        $this->autowiredParamUsageAnalyzer = new AutowiredParamUsageAnalyzer();
    }

    #[DataProvider('provideData')]
    public function test(string $classBody, bool $expectedIsOnlyCalledWith): void
    {
        $class = $this->parseClass($classBody);

        $constructClassMethod = $class->getMethod('__construct');
        $this->assertInstanceOf(ClassMethod::class, $constructClassMethod);

        $this->assertSame($expectedIsOnlyCalledWith, $this->autowiredParamUsageAnalyzer->isOnlyCalledWith(
            $class,
            $constructClassMethod,
            $constructClassMethod->params[0],
            ['dispatch']
        ));
    }

    /**
     * @return iterable<array{string, bool}>
     */
    public static function provideData(): iterable
    {
        yield ['public function __construct(private $d) {} function run() { $this->d->dispatch(1); }', true];
        yield ['public function __construct($d) { $d->dispatch(1); }', true];
        yield ['public function __construct(private $d) {}', true];

        yield ['public function __construct(private $d) {} function run() { $this->d->getListeners(); }', false];
        yield ['public function __construct(private $d) {} function run() { return $this->d; }', false];
        yield ['public function __construct(private $d) {} function run() { foo($this->d); }', false];
        yield ['public function __construct($d) { $this->d = $d; }', false];
        yield ['public function __construct(protected $d) {} function run() { $this->d->dispatch(1); }', false];
        yield ['public function __construct(#[Target("x")] private $d) {}', false];
        yield ['use SomeTrait; public function __construct(private $d) {}', false];
    }

    private function parseClass(string $classBody): Class_
    {
        $parser = new ParserFactory()->createForNewestSupportedVersion();
        $stmts = $parser->parse('<?php class SomeClass { ' . $classBody . ' }');

        $class = $stmts[0] ?? null;
        $this->assertInstanceOf(Class_::class, $class);

        return $class;
    }
}
