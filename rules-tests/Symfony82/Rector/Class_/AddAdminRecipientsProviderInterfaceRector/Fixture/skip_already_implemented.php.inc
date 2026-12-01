<?php

namespace Rector\Symfony\Tests\Symfony82\Rector\Class_\AddAdminRecipientsProviderInterfaceRector\Fixture;

use Symfony\Component\Notifier\AdminRecipientsProviderInterface;
use Symfony\Component\Notifier\NotifierInterface;

final class SkipAlreadyImplemented implements NotifierInterface, AdminRecipientsProviderInterface
{
    public function getAdminRecipients(): array
    {
        return [];
    }
}
