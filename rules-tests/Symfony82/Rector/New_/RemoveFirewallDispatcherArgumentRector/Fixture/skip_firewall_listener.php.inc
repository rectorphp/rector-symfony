<?php

namespace Rector\Symfony\Tests\Symfony82\Rector\New_\RemoveFirewallDispatcherArgumentRector\Fixture;

use Symfony\Bundle\SecurityBundle\EventListener\FirewallListener;
use Symfony\Component\Security\Http\Firewall;

final class SkipFirewallListener
{
    public function create($map, $logoutUrlGenerator): Firewall
    {
        return new FirewallListener($map, $logoutUrlGenerator);
    }
}
