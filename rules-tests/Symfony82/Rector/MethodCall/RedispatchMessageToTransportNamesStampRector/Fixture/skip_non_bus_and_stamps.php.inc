<?php

namespace Rector\Symfony\Tests\Symfony82\Rector\MethodCall\RedispatchMessageToTransportNamesStampRector\Fixture;

use Symfony\Component\Messenger\Message\RedispatchMessage;
use Symfony\Component\Messenger\MessageBusInterface;

final class SomeScheduler
{
    public function dispatch(object $message): void
    {
    }
}

final class SkipNonBusAndStamps
{
    public function run(SomeScheduler $scheduler, MessageBusInterface $bus, object $message): RedispatchMessage
    {
        $scheduler->dispatch(new RedispatchMessage($message, 'async'));
        $bus->dispatch(new RedispatchMessage($message, 'async'), []);

        return new RedispatchMessage($message, 'async');
    }
}
