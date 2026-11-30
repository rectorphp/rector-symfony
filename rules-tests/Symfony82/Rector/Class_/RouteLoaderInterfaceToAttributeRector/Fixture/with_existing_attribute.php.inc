<?php

namespace Rector\Symfony\Tests\Symfony82\Rector\Class_\RouteLoaderInterfaceToAttributeRector\Fixture;

use Symfony\Bundle\FrameworkBundle\Routing\RouteLoaderInterface;
use Symfony\Component\Routing\Attribute\AsRouteLoader;

#[AsRouteLoader]
final class WithExistingAttribute implements RouteLoaderInterface
{
}

?>
-----
<?php

namespace Rector\Symfony\Tests\Symfony82\Rector\Class_\RouteLoaderInterfaceToAttributeRector\Fixture;

use Symfony\Bundle\FrameworkBundle\Routing\RouteLoaderInterface;
use Symfony\Component\Routing\Attribute\AsRouteLoader;

#[AsRouteLoader]
final class WithExistingAttribute
{
}

?>
