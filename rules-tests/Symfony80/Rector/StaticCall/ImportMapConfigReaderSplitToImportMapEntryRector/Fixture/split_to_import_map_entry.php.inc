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

final class SplitToImportMapEntry
{
    public function run(string $packageName): array
    {
        return \Symfony\Component\AssetMapper\ImportMap\ImportMapEntry::splitPackageNameAndFilePath($packageName);
    }
}

?>
