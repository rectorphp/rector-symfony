<?php

namespace Rector\Symfony\Tests\Issues\RememberMeDetailsSubclass\Fixture;

use Symfony\Component\Security\Http\RememberMe\RememberMeDetails;

final class CustomRememberMeDetails extends RememberMeDetails
{
    public function __construct(string $userFqcn, string $userIdentifier, int $expires, string $value)
    {
        parent::__construct($userFqcn, $userIdentifier, $expires, $value);
    }

    public static function create(string $userIdentifier, int $expires, string $value): self
    {
        return new CustomRememberMeDetails('App\Entity\User', $userIdentifier, $expires, $value);
    }
}

?>
-----
<?php

namespace Rector\Symfony\Tests\Issues\RememberMeDetailsSubclass\Fixture;

use Symfony\Component\Security\Http\RememberMe\RememberMeDetails;

final class CustomRememberMeDetails extends RememberMeDetails
{
    public function __construct(string $userIdentifier, int $expires, string $value)
    {
        parent::__construct($userIdentifier, $expires, $value);
    }

    public static function create(string $userIdentifier, int $expires, string $value): self
    {
        return new CustomRememberMeDetails($userIdentifier, $expires, $value);
    }
}

?>
