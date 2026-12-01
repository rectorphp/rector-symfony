<?php

namespace Rector\Symfony\Tests\Symfony82\Rector\StaticCall\EmptyBasePathToRootRector\Fixture;

use Symfony\Component\Filesystem\Path;

final class SkipNonEmptyBasePath
{
    public function run(string $basePath, string $path): bool
    {
        return Path::isBasePath('/var/www', $path) || Path::isBasePath($basePath, $path) || Path::isBasePath(ofPath: '', basePath: $basePath);
    }
}
