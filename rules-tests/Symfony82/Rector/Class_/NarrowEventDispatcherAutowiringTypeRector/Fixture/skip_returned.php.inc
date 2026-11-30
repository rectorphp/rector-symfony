<?php

namespace Rector\Symfony\Tests\Symfony82\Rector\Class_\NarrowEventDispatcherAutowiringTypeRector\Fixture;

use Symfony\Component\EventDispatcher\EventDispatcherInterface;

final class SkipReturned
{
    public function __construct(
        private EventDispatcherInterface $eventDispatcher
    ) {
    }

    public function getEventDispatcher(): EventDispatcherInterface
    {
        return $this->eventDispatcher;
    }
}
