<?php

namespace Rector\Symfony\Tests\Symfony82\Rector\MethodCall\RedispatchMessageToTransportNamesStampRector\Fixture;

use Symfony\Component\Messenger\Envelope;
use Symfony\Component\Messenger\Message\RedispatchMessage;
use Symfony\Component\Messenger\MessageBusInterface;

final class SkipEnvelope
{
    public function run(MessageBusInterface $bus, Envelope $envelope): void
    {
        $bus->dispatch(new RedispatchMessage($envelope, 'async'));
    }
}
