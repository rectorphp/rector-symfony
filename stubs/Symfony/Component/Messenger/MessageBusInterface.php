<?php

declare(strict_types=1);

namespace Symfony\Component\Messenger;

if (interface_exists('Symfony\Component\Messenger\MessageBusInterface')) {
    return;
}

interface MessageBusInterface
{
    public function dispatch(object $message, array $stamps = []): Envelope;
}
