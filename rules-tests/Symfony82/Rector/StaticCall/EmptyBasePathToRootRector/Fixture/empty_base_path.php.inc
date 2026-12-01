<?php

namespace Rector\Symfony\Tests\Symfony82\Rector\StaticCall\EmptyBasePathToRootRector\Fixture;

use Symfony\Component\Filesystem\Path;

final class EmptyBasePath
{
    public function run(string $path): bool
    {
        return Path::isBasePath('', $path);
    }
}

?>
-----
<?php

namespace Rector\Symfony\Tests\Symfony82\Rector\StaticCall\EmptyBasePathToRootRector\Fixture;

use Symfony\Component\Filesystem\Path;

final class EmptyBasePath
{
    public function run(string $path): bool
    {
        return Path::isBasePath('/', $path);
    }
}

?>
