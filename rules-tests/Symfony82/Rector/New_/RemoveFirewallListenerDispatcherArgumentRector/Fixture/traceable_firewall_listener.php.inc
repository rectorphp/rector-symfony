<?php

namespace Rector\Symfony\Tests\Symfony82\Rector\New_\RemoveFirewallListenerDispatcherArgumentRector\Fixture;

use Symfony\Bundle\SecurityBundle\Debug\TraceableFirewallListener;

final class TraceableListener
{
    public function create($map, $dispatcher, $logoutUrlGenerator): TraceableFirewallListener
    {
        return new TraceableFirewallListener($map, $dispatcher, $logoutUrlGenerator);
    }
}

?>
-----
<?php

namespace Rector\Symfony\Tests\Symfony82\Rector\New_\RemoveFirewallListenerDispatcherArgumentRector\Fixture;

use Symfony\Bundle\SecurityBundle\Debug\TraceableFirewallListener;

final class TraceableListener
{
    public function create($map, $dispatcher, $logoutUrlGenerator): TraceableFirewallListener
    {
        return new TraceableFirewallListener($map, $logoutUrlGenerator);
    }
}

?>
