<?php

declare(strict_types=1);

use Rector\Config\RectorConfig;
use Rector\Symfony\Symfony70\Rector\MethodCall\GetNestedExceptionsToGetWrappedExceptionsRector;

return static function (RectorConfig $rectorConfig): void {
    $rectorConfig->rule(GetNestedExceptionsToGetWrappedExceptionsRector::class);
};
