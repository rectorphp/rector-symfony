<?php

namespace Rector\Symfony\Tests\Symfony80\Rector\New_\RemoveRememberMeTokenSecretArgumentRector\Fixture;

use Symfony\Component\Security\Core\Authentication\Token\RememberMeToken;
use Symfony\Component\Security\Core\User\UserInterface;

final class RemoveSecret
{
    public function run(UserInterface $user, string $secret): RememberMeToken
    {
        return new RememberMeToken($user, 'main', $secret);
    }
}

?>
-----
<?php

namespace Rector\Symfony\Tests\Symfony80\Rector\New_\RemoveRememberMeTokenSecretArgumentRector\Fixture;

use Symfony\Component\Security\Core\Authentication\Token\RememberMeToken;
use Symfony\Component\Security\Core\User\UserInterface;

final class RemoveSecret
{
    public function run(UserInterface $user, string $secret): RememberMeToken
    {
        return new RememberMeToken($user, 'main');
    }
}

?>
