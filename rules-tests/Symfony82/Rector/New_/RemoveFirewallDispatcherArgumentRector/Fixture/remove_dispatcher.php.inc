<?php

namespace Rector\Symfony\Tests\Symfony82\Rector\New_\RemoveFirewallDispatcherArgumentRector\Fixture;

use Symfony\Component\Security\Http\Firewall;

final class RemoveDispatcher
{
    public function create($map, $dispatcher): Firewall
    {
        return new Firewall($map, $dispatcher);
    }
}

?>
-----
<?php

namespace Rector\Symfony\Tests\Symfony82\Rector\New_\RemoveFirewallDispatcherArgumentRector\Fixture;

use Symfony\Component\Security\Http\Firewall;

final class RemoveDispatcher
{
    public function create($map, $dispatcher): Firewall
    {
        return new Firewall($map);
    }
}

?>
