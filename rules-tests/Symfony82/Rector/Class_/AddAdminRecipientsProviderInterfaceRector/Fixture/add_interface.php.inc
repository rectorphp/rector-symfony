<?php

namespace Rector\Symfony\Tests\Symfony82\Rector\Class_\AddAdminRecipientsProviderInterfaceRector\Fixture;

use Symfony\Component\Notifier\NotifierInterface;

final class AddInterface implements NotifierInterface
{
    public function getAdminRecipients(): array
    {
        return [];
    }
}

?>
-----
<?php

namespace Rector\Symfony\Tests\Symfony82\Rector\Class_\AddAdminRecipientsProviderInterfaceRector\Fixture;

use Symfony\Component\Notifier\NotifierInterface;

final class AddInterface implements NotifierInterface, \Symfony\Component\Notifier\AdminRecipientsProviderInterface
{
    public function getAdminRecipients(): array
    {
        return [];
    }
}

?>
