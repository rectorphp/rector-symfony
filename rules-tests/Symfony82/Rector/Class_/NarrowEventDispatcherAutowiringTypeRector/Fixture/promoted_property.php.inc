<?php

namespace Rector\Symfony\Tests\Symfony82\Rector\Class_\NarrowEventDispatcherAutowiringTypeRector\Fixture;

use Symfony\Component\EventDispatcher\EventDispatcherInterface;

final class PromotedProperty
{
    public function __construct(
        private readonly EventDispatcherInterface $eventDispatcher
    ) {
    }

    public function run(object $event): void
    {
        $this->eventDispatcher->dispatch($event);
    }
}

?>
-----
<?php

namespace Rector\Symfony\Tests\Symfony82\Rector\Class_\NarrowEventDispatcherAutowiringTypeRector\Fixture;

use Symfony\Component\EventDispatcher\EventDispatcherInterface;

final class PromotedProperty
{
    public function __construct(
        private readonly \Symfony\Contracts\EventDispatcher\EventDispatcherInterface $eventDispatcher
    ) {
    }

    public function run(object $event): void
    {
        $this->eventDispatcher->dispatch($event);
    }
}

?>
