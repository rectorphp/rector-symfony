<?php

namespace Rector\Symfony\Tests\Symfony51\Rector\String_\PreviousAdminRoleToIsImpersonatorRector\Fixture;

use Symfony\Component\Security\Http\Attribute\IsGranted;

final class ArrayAndAttribute
{
    #[IsGranted('ROLE_PREVIOUS_ADMIN')]
    public function run()
    {
        return ['ROLE_ADMIN', 'ROLE_PREVIOUS_ADMIN'];
    }
}

?>
-----
<?php

namespace Rector\Symfony\Tests\Symfony51\Rector\String_\PreviousAdminRoleToIsImpersonatorRector\Fixture;

use Symfony\Component\Security\Http\Attribute\IsGranted;

final class ArrayAndAttribute
{
    #[IsGranted('IS_IMPERSONATOR')]
    public function run()
    {
        return ['ROLE_ADMIN', 'IS_IMPERSONATOR'];
    }
}

?>
