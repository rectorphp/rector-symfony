<?php

declare(strict_types=1);

use Rector\Config\RectorConfig;
use Rector\Symfony\Symfony80\Rector\New_\RemoveCrawlerUseHtml5ParserArgumentRector;
use Rector\ValueObject\PhpVersion;

return static function (RectorConfig $rectorConfig): void {
    $rectorConfig->rule(RemoveCrawlerUseHtml5ParserArgumentRector::class);
    $rectorConfig->phpVersion(PhpVersion::PHP_84);
};
