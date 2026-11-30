<?php

namespace Rector\Symfony\Tests\Symfony80\Rector\StaticCall\ImportMapConfigReaderSplitToImportMapEntryRector\Fixture;

final class SkipOtherStaticCall
{
    public static function splitPackageNameAndFilePath(string $packageName): array
    {
        return [];
    }

    public function run(string $packageName): array
    {
        return self::splitPackageNameAndFilePath($packageName);
    }
}
