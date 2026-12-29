<?php

declare(strict_types=1);

use Rector\Config\RectorConfig;
use Rector\Symfony\CodeQuality\Rector\MethodCall\CanonicalResponseHeaderNameRector;

return static function (RectorConfig $rectorConfig): void {
    $rectorConfig->rule(CanonicalResponseHeaderNameRector::class);
};
