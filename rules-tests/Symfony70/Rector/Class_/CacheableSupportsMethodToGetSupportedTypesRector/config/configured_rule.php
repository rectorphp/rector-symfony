<?php

declare(strict_types=1);

use Rector\Config\RectorConfig;
use Rector\Symfony\Symfony70\Rector\Class_\CacheableSupportsMethodToGetSupportedTypesRector;

return static function (RectorConfig $rectorConfig): void {
    $rectorConfig->rule(CacheableSupportsMethodToGetSupportedTypesRector::class);
};
