<?php

declare(strict_types=1);

use Rector\Config\RectorConfig;
use Rector\Symfony\Symfony80\Rector\New_\MastermindsParserToNativeParserRector;
use Rector\ValueObject\PhpVersion;

return static function (RectorConfig $rectorConfig): void {
    $rectorConfig->rule(MastermindsParserToNativeParserRector::class);
    $rectorConfig->phpVersion(PhpVersion::PHP_84);
};
