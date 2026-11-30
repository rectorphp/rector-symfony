<?php

namespace Rector\Symfony\Tests\Symfony80\Rector\MethodCall\RouteAttributeGetterToPropertyRector\Fixture;

use Symfony\Component\Routing\Attribute\Route;

final class SkipTransformingGetters
{
    public function run(Route $route): array
    {
        return [$route->getPath(), $route->getLocalizedPaths(), $route->getEnv()];
    }
}
