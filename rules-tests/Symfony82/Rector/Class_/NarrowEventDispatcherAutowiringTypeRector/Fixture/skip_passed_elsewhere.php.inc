<?php

namespace Rector\Symfony\Tests\Symfony82\Rector\Class_\NarrowEventDispatcherAutowiringTypeRector\Fixture;

use Symfony\Component\EventDispatcher\EventDispatcherInterface;

final class SkipPassedElsewhere
{
    public function __construct(
        private EventDispatcherInterface $eventDispatcher
    ) {
    }

    public function run(Registry $registry): void
    {
        $registry->add($this->eventDispatcher);
    }
}
