<?php

declare(strict_types=1);

use Rector\Config\RectorConfig;
use Rector\Symfony\Symfony80\Rector\MethodCall\RouteAttributeGetterToPropertyRector;

return static function (RectorConfig $rectorConfig): void {
    $rectorConfig->rule(RouteAttributeGetterToPropertyRector::class);
};
