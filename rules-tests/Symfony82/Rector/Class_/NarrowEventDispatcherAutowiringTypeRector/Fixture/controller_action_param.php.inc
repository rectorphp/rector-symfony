<?php

namespace Rector\Symfony\Tests\Symfony82\Rector\Class_\NarrowEventDispatcherAutowiringTypeRector\Fixture;

use Symfony\Bundle\FrameworkBundle\Controller\AbstractController;
use Symfony\Component\EventDispatcher\EventDispatcherInterface;

class ControllerActionParam extends AbstractController
{
    public function run(EventDispatcherInterface $eventDispatcher): void
    {
        $eventDispatcher->dispatch(new \stdClass());
    }
}

?>
-----
<?php

namespace Rector\Symfony\Tests\Symfony82\Rector\Class_\NarrowEventDispatcherAutowiringTypeRector\Fixture;

use Symfony\Bundle\FrameworkBundle\Controller\AbstractController;
use Symfony\Component\EventDispatcher\EventDispatcherInterface;

class ControllerActionParam extends AbstractController
{
    public function run(\Symfony\Contracts\EventDispatcher\EventDispatcherInterface $eventDispatcher): void
    {
        $eventDispatcher->dispatch(new \stdClass());
    }
}

?>
