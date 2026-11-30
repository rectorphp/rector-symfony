<?php

declare(strict_types=1);

use Rector\Config\RectorConfig;
use Rector\Symfony\Symfony80\Rector\New_\RemoveCrawlerUseHtml5ParserArgumentRector;

return static function (RectorConfig $rectorConfig): void {
    $rectorConfig->rule(RemoveCrawlerUseHtml5ParserArgumentRector::class);
};
