<?php

namespace Rector\Symfony\Tests\Symfony82\Rector\MethodCall\RedispatchMessageToTransportNamesStampRector\Fixture;

use Symfony\Component\Messenger\Message\RedispatchMessage;
use Symfony\Component\Messenger\MessageBusInterface;

final class SkipEmptyTransportNames
{
    public function run(MessageBusInterface $bus, object $message, string $transportName): void
    {
        $bus->dispatch(new RedispatchMessage($message));
        $bus->dispatch(new RedispatchMessage($message, ''));
        $bus->dispatch(new RedispatchMessage($message, []));
        $bus->dispatch(new RedispatchMessage($message, $transportName));
    }
}
