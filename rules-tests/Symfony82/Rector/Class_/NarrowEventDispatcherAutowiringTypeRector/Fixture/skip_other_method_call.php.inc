<?php

namespace Rector\Symfony\Tests\Symfony82\Rector\Class_\NarrowEventDispatcherAutowiringTypeRector\Fixture;

use Symfony\Component\EventDispatcher\EventDispatcherInterface;

final class SkipOtherMethodCall
{
    public function __construct(
        private EventDispatcherInterface $eventDispatcher
    ) {
    }

    public function run(object $event): void
    {
        $this->eventDispatcher->dispatch($event);
        $this->eventDispatcher->getListeners();
    }
}
