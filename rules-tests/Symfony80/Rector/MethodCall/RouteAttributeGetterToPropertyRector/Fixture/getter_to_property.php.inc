<?php

namespace Rector\Symfony\Tests\Symfony80\Rector\MethodCall\RouteAttributeGetterToPropertyRector\Fixture;

use Symfony\Component\Routing\Attribute\Route;

final class GetterToProperty
{
    public function run(Route $route): array
    {
        return [$route->getName(), $route->getMethods(), $route->getDefaults(), $route->getPriority()];
    }
}

?>
-----
<?php

namespace Rector\Symfony\Tests\Symfony80\Rector\MethodCall\RouteAttributeGetterToPropertyRector\Fixture;

use Symfony\Component\Routing\Attribute\Route;

final class GetterToProperty
{
    public function run(Route $route): array
    {
        return [$route->name, $route->methods, $route->defaults, $route->priority];
    }
}

?>
