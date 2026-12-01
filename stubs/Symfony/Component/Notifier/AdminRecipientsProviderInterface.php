<?php

declare(strict_types=1);

namespace Symfony\Component\Notifier;

if (interface_exists('Symfony\Component\Notifier\AdminRecipientsProviderInterface')) {
    return;
}

interface AdminRecipientsProviderInterface
{
    public function getAdminRecipients(): array;
}
