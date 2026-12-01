<?php

declare(strict_types=1);

use Rector\Config\RectorConfig;
use Rector\Symfony\Symfony70\Rector\Class_\AddGetSupportedTypesToNormalizerRector;

return static function (RectorConfig $rectorConfig): void {
    $rectorConfig->rule(AddGetSupportedTypesToNormalizerRector::class);
};
