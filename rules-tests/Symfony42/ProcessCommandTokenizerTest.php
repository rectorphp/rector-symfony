<?php

declare(strict_types=1);

namespace Rector\Symfony\Tests\Symfony42;

use Iterator;
use PHPUnit\Framework\Attributes\DataProvider;
use PHPUnit\Framework\TestCase;
use Rector\Symfony\Symfony42\ProcessCommandTokenizer;

final class ProcessCommandTokenizerTest extends TestCase
{
    /**
     * @param string[] $expectedTokens
     */
    #[DataProvider('provideData')]
    public function test(string $command, array $expectedTokens): void
    {
        $processCommandTokenizer = new ProcessCommandTokenizer();

        $this->assertSame($expectedTokens, $processCommandTokenizer->tokenize($command));
    }

    /**
     * @return Iterator<array{string, string[]}>
     */
    public static function provideData(): Iterator
    {
        yield ['', []];
        yield ['ls -l', ['ls', '-l']];
        yield ["  ls \t -l\n", ['ls', '-l']];
        yield ['git log --pretty="format:%ai %d"', ['git', 'log', '--pretty=format:%ai %d']];
        yield ["echo 'some text'", ['echo', 'some text']];
        yield ['echo ""', ['echo', '']];
        yield ['echo "some \"quoted\" text"', ['echo', 'some "quoted" text']];
        yield ['cat some\ file', ['cat', 'some file']];
    }
}
