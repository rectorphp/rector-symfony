<?php

namespace Rector\Symfony\Tests\Symfony82\Rector\Class_\AddAdminRecipientsProviderInterfaceRector\Fixture;

use Symfony\Component\Notifier\NotifierInterface;

final class SkipWithoutArrayReturnType implements NotifierInterface
{
    public function getAdminRecipients()
    {
        return [];
    }
}
