<?php

declare(strict_types=1);

use Rector\Config\RectorConfig;
use Rector\Symfony\Symfony80\Rector\Class_\RemoveRememberMeDetailsSubclassUserFqcnParamRector;
use Rector\Symfony\Symfony80\Rector\New_\RemoveRememberMeDetailsUserFqcnArgumentRector;

return static function (RectorConfig $rectorConfig): void {
    $rectorConfig->rules([
        RemoveRememberMeDetailsSubclassUserFqcnParamRector::class,
        RemoveRememberMeDetailsUserFqcnArgumentRector::class,
    ]);
};
