<?php

namespace Rector\Symfony\Tests\Symfony82\Rector\Class_\NarrowEventDispatcherAutowiringTypeRector\Fixture;

use Symfony\Component\EventDispatcher\EventDispatcherInterface;

final class ConstructorParam
{
    public function __construct(EventDispatcherInterface $eventDispatcher)
    {
        $eventDispatcher->dispatch(new \stdClass());
    }
}

?>
-----
<?php

namespace Rector\Symfony\Tests\Symfony82\Rector\Class_\NarrowEventDispatcherAutowiringTypeRector\Fixture;

use Symfony\Component\EventDispatcher\EventDispatcherInterface;

final class ConstructorParam
{
    public function __construct(\Symfony\Contracts\EventDispatcher\EventDispatcherInterface $eventDispatcher)
    {
        $eventDispatcher->dispatch(new \stdClass());
    }
}

?>
