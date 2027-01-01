<?php

namespace Rector\Symfony\Tests\Symfony82\Rector\Class_\RouteLoaderInterfaceToAttributeRector\Fixture;

use Symfony\Bundle\FrameworkBundle\Routing\RouteLoaderInterface;

final class SomeRouteLoader implements RouteLoaderInterface, \Countable
{
    public function count(): int
    {
        return 0;
    }
}

?>
-----
<?php

namespace Rector\Symfony\Tests\Symfony82\Rector\Class_\RouteLoaderInterfaceToAttributeRector\Fixture;

use Symfony\Bundle\FrameworkBundle\Routing\RouteLoaderInterface;
use Symfony\Component\Routing\Attribute\AsRouteLoader;

#[AsRouteLoader]
final class SomeRouteLoader implements \Countable
{
    public function count(): int
    {
        return 0;
    }
}

?>
