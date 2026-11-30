<?php

declare(strict_types=1);

namespace Symfony\Component\Messenger;

if (class_exists('Symfony\Component\Messenger\Envelope')) {
    return;
}

final class Envelope
{
    public function __construct(object $message, array $stamps = [])
    {
    }
}
