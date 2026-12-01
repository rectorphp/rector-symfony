<?php

namespace Rector\Symfony\Tests\CodeQuality\Rector\Class_\EventSubscriberToAttributeRector\Fixture;

use Symfony\Component\EventDispatcher\EventSubscriberInterface;

// base class, children inherit the subscriber and override the listener methods
class SkipExtendableBaseSubscriber implements EventSubscriberInterface
{
    protected array $types = [];

    public static function getSubscribedEvents(): array
    {
        return [
            'widget.list' => ['onWidgetList', 0],
            'widget.detail' => ['onWidgetDetail', 0],
        ];
    }

    public function onWidgetList($event): void
    {
    }

    public function onWidgetDetail($event): void
    {
    }
}
