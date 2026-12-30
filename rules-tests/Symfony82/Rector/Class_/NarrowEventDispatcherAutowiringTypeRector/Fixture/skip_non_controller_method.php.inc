<?php

namespace Rector\Symfony\Tests\Symfony82\Rector\Class_\NarrowEventDispatcherAutowiringTypeRector\Fixture;

use Symfony\Component\EventDispatcher\EventDispatcherInterface;

final class SkipNonControllerMethod
{
    public function run(EventDispatcherInterface $eventDispatcher): void
    {
        $eventDispatcher->dispatch(new \stdClass());
    }
}
