<?php

namespace Rector\Symfony\Tests\Symfony80\Rector\New_\RemoveRememberMeDetailsUserFqcnArgumentRector\Fixture;

use Rector\Symfony\Tests\Symfony80\Rector\New_\RemoveRememberMeDetailsUserFqcnArgumentRector\Source\OldConstructorDetails;

final class SubclassWithOldConstructor
{
    public function run(string $userIdentifier, int $expires, string $value): OldConstructorDetails
    {
        return new OldConstructorDetails('App\Entity\User', $userIdentifier, $expires, $value);
    }
}

?>
-----
<?php

namespace Rector\Symfony\Tests\Symfony80\Rector\New_\RemoveRememberMeDetailsUserFqcnArgumentRector\Fixture;

use Rector\Symfony\Tests\Symfony80\Rector\New_\RemoveRememberMeDetailsUserFqcnArgumentRector\Source\OldConstructorDetails;

final class SubclassWithOldConstructor
{
    public function run(string $userIdentifier, int $expires, string $value): OldConstructorDetails
    {
        return new OldConstructorDetails($userIdentifier, $expires, $value);
    }
}

?>
