<?php

declare(strict_types=1);

use Rector\Config\RectorConfig;
use Rector\Symfony\Symfony80\Rector\MethodCall\RemoveBrowserUseHtml5ParserCallRector;
use Rector\ValueObject\PhpVersion;

return static function (RectorConfig $rectorConfig): void {
    $rectorConfig->rule(RemoveBrowserUseHtml5ParserCallRector::class);
    $rectorConfig->phpVersion(PhpVersion::PHP_84);
};
