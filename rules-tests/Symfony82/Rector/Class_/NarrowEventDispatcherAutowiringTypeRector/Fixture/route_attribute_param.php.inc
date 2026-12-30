<?php

namespace Rector\Symfony\Tests\Symfony82\Rector\Class_\NarrowEventDispatcherAutowiringTypeRector\Fixture;

use Symfony\Component\EventDispatcher\EventDispatcherInterface;
use Symfony\Component\Routing\Attribute\Route;

final class RouteAttributeParam
{
    #[Route('/run')]
    public function run(EventDispatcherInterface $eventDispatcher): void
    {
        $eventDispatcher->dispatch(new \stdClass());
    }
}

?>
-----
<?php

namespace Rector\Symfony\Tests\Symfony82\Rector\Class_\NarrowEventDispatcherAutowiringTypeRector\Fixture;

use Symfony\Component\EventDispatcher\EventDispatcherInterface;
use Symfony\Component\Routing\Attribute\Route;

final class RouteAttributeParam
{
    #[Route('/run')]
    public function run(\Symfony\Contracts\EventDispatcher\EventDispatcherInterface $eventDispatcher): void
    {
        $eventDispatcher->dispatch(new \stdClass());
    }
}

?>
