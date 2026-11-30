<?php

namespace Rector\Symfony\Tests\Symfony82\Rector\Class_\NarrowEventDispatcherAutowiringTypeRector\Fixture;

use Symfony\Component\DependencyInjection\Attribute\Autowire;
use Symfony\Component\EventDispatcher\EventDispatcherInterface;

final class SkipAutowireAttribute
{
    public function __construct(
        #[Autowire(service: 'event_dispatcher')]
        private EventDispatcherInterface $eventDispatcher
    ) {
    }

    public function run(object $event): void
    {
        $this->eventDispatcher->dispatch($event);
    }
}
