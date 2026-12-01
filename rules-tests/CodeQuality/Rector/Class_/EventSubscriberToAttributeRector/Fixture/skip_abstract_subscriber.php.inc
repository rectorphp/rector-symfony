<?php

namespace Rector\Symfony\Tests\CodeQuality\Rector\Class_\EventSubscriberToAttributeRector\Fixture;

use Symfony\Component\EventDispatcher\EventSubscriberInterface;

abstract class SkipAbstractSubscriber implements EventSubscriberInterface
{
    public static function getSubscribedEvents(): array
    {
        return ['some_event' => 'onEvent'];
    }

    public function onEvent($event): void
    {
    }
}
