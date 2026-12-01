<?php

declare(strict_types=1);

use Rector\Config\RectorConfig;
use Rector\Symfony\Symfony82\Rector\StaticCall\EmptyBasePathToRootRector;

return static function (RectorConfig $rectorConfig): void {
    $rectorConfig->rule(EmptyBasePathToRootRector::class);
};
