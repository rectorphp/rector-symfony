<?php

namespace Rector\Symfony\Tests\Symfony80\Rector\New_\RemoveRememberMeDetailsUserFqcnArgumentRector\Fixture;

use Rector\Symfony\Tests\Symfony80\Rector\New_\RemoveRememberMeDetailsUserFqcnArgumentRector\Source\CustomConstructorDetails;

final class SkipSubclassWithCustomConstructor
{
    public function run(string $userIdentifier, int $expires, string $value): CustomConstructorDetails
    {
        return new CustomConstructorDetails('App\Entity\User', $userIdentifier, $expires, $value);
    }
}
