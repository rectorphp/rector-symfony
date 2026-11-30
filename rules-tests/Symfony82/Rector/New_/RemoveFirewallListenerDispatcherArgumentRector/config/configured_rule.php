<?php

declare(strict_types=1);

use Rector\Config\RectorConfig;
use Rector\Symfony\Symfony82\Rector\New_\RemoveFirewallListenerDispatcherArgumentRector;

return static function (RectorConfig $rectorConfig): void {
    $rectorConfig->rule(RemoveFirewallListenerDispatcherArgumentRector::class);
};
