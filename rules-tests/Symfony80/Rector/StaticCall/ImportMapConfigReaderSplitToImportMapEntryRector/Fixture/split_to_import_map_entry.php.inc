<?php

namespace Rector\Symfony\Tests\Symfony80\Rector\StaticCall\ImportMapConfigReaderSplitToImportMapEntryRector\Fixture;

use Symfony\Component\AssetMapper\ImportMap\ImportMapConfigReader;

final class SplitToImportMapEntry
{
    public function run(string $packageName): array
    {
        return ImportMapConfigReader::splitPackageNameAndFilePath($packageName);
    }
}

?>
-----
<?php

namespace Rector\Symfony\Tests\Symfony80\Rector\StaticCall\ImportMapConfigReaderSplitToImportMapEntryRector\Fixture;

use Symfony\Component\AssetMapper\ImportMap\ImportMapConfigReader;
use Symfony\Component\AssetMapper\ImportMap\ImportMapEntry;

final class SplitToImportMapEntry
{
    public function run(string $packageName): array
    {
        return ImportMapEntry::splitPackageNameAndFilePath($packageName);
    }
}

?>
