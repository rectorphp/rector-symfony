<?php

namespace Rector\Symfony\Tests\Symfony80\Rector\New_\RemoveRememberMeDetailsUserFqcnArgumentRector\Fixture;

use Rector\Symfony\Tests\Symfony80\Rector\New_\RemoveRememberMeDetailsUserFqcnArgumentRector\Source\NoConstructorDetails;

final class SubclassWithoutConstructor
{
    public function run(string $userIdentifier, int $expires, string $value): NoConstructorDetails
    {
        return new NoConstructorDetails('App\Entity\User', $userIdentifier, $expires, $value);
    }
}

?>
-----
<?php

namespace Rector\Symfony\Tests\Symfony80\Rector\New_\RemoveRememberMeDetailsUserFqcnArgumentRector\Fixture;

use Rector\Symfony\Tests\Symfony80\Rector\New_\RemoveRememberMeDetailsUserFqcnArgumentRector\Source\NoConstructorDetails;

final class SubclassWithoutConstructor
{
    public function run(string $userIdentifier, int $expires, string $value): NoConstructorDetails
    {
        return new NoConstructorDetails($userIdentifier, $expires, $value);
    }
}

?>
