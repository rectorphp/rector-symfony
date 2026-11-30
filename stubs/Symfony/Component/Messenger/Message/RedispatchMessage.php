<?php

declare(strict_types=1);

namespace Symfony\Component\Messenger\Message;

if (class_exists('Symfony\Component\Messenger\Message\RedispatchMessage')) {
    return;
}

final class RedispatchMessage
{
    public function __construct(
        public readonly object $envelope,
        public readonly array|string $transportNames = [],
    ) {
    }
}
