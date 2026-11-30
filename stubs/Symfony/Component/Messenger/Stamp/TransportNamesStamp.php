<?php

declare(strict_types=1);

namespace Symfony\Component\Messenger\Stamp;

if (class_exists('Symfony\Component\Messenger\Stamp\TransportNamesStamp')) {
    return;
}

final class TransportNamesStamp
{
    public function __construct(array|string $transportNames)
    {
    }
}
