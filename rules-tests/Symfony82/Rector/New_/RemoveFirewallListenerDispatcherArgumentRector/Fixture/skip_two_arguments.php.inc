<?php

namespace Rector\Symfony\Tests\Symfony82\Rector\New_\RemoveFirewallListenerDispatcherArgumentRector\Fixture;

use Symfony\Bundle\SecurityBundle\EventListener\FirewallListener;

final class SkipTwoArguments
{
    public function create($map, $logoutUrlGenerator): FirewallListener
    {
        return new FirewallListener($map, $logoutUrlGenerator);
    }
}
