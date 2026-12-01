<?php

declare(strict_types=1);

use Rector\Config\RectorConfig;
use Rector\Symfony\Symfony82\Rector\New_\RemoveSigningSerializerMessageTypesArgumentRector;

return static function (RectorConfig $rectorConfig): void {
    $rectorConfig->rule(RemoveSigningSerializerMessageTypesArgumentRector::class);
};
