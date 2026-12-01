<?php

namespace Rector\Symfony\Tests\Symfony82\Rector\Class_\AddAdminRecipientsProviderInterfaceRector\Fixture;

final class SkipNonNotifier
{
    public function getAdminRecipients(): array
    {
        return [];
    }
}
