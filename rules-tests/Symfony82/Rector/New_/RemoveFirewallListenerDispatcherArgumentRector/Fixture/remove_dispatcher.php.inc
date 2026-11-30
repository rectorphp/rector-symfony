<?php

namespace Rector\Symfony\Tests\Symfony82\Rector\New_\RemoveFirewallListenerDispatcherArgumentRector\Fixture;

use Symfony\Bundle\SecurityBundle\EventListener\FirewallListener;

final class RemoveDispatcher
{
    public function create($map, $dispatcher, $logoutUrlGenerator): FirewallListener
    {
        return new FirewallListener($map, $dispatcher, $logoutUrlGenerator);
    }
}

?>
-----
<?php

namespace Rector\Symfony\Tests\Symfony82\Rector\New_\RemoveFirewallListenerDispatcherArgumentRector\Fixture;

use Symfony\Bundle\SecurityBundle\EventListener\FirewallListener;

final class RemoveDispatcher
{
    public function create($map, $dispatcher, $logoutUrlGenerator): FirewallListener
    {
        return new FirewallListener($map, $logoutUrlGenerator);
    }
}

?>
