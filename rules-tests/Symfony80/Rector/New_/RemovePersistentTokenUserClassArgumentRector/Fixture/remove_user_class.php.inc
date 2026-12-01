<?php

namespace Rector\Symfony\Tests\Symfony80\Rector\New_\RemovePersistentTokenUserClassArgumentRector\Fixture;

use Symfony\Component\Security\Core\Authentication\RememberMe\PersistentToken;

final class RemoveUserClass
{
    public function run(string $userIdentifier, string $series, string $tokenValue, \DateTimeInterface $lastUsed): PersistentToken
    {
        return new PersistentToken('App\Entity\User', $userIdentifier, $series, $tokenValue, $lastUsed);
    }
}

?>
-----
<?php

namespace Rector\Symfony\Tests\Symfony80\Rector\New_\RemovePersistentTokenUserClassArgumentRector\Fixture;

use Symfony\Component\Security\Core\Authentication\RememberMe\PersistentToken;

final class RemoveUserClass
{
    public function run(string $userIdentifier, string $series, string $tokenValue, \DateTimeInterface $lastUsed): PersistentToken
    {
        return new PersistentToken($userIdentifier, $series, $tokenValue, $lastUsed);
    }
}

?>
