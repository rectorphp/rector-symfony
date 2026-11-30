<?php

declare(strict_types=1);

namespace Rector\Symfony\Tests\Symfony82\Rector\Class_\NarrowJsonStreamerAutowiringTypeRector;

use Iterator;
use PHPUnit\Framework\Attributes\DataProvider;
use Rector\Testing\PHPUnit\AbstractRectorTestCase;

final class NarrowJsonStreamerAutowiringTypeRectorTest extends AbstractRectorTestCase
{
    #[DataProvider('provideData')]
    public function test(string $filePath): void
    {
        $this->doTestFile($filePath);
    }

    public static function provideData(): Iterator
    {
        return self::yieldFilesFromDirectory(__DIR__ . '/Fixture');
    }

    public function provideConfigFilePath(): string
    {
        return __DIR__ . '/config/configured_rule.php';
    }

    protected function provideComposerJsonFilePath(): string
    {
        return __DIR__ . '/config/composer.json';
    }
}
