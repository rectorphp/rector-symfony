<?php

namespace Rector\Symfony\Tests\Symfony80\Rector\New_\RemoveRememberMeDetailsUserFqcnArgumentRector\Fixture;

use Rector\Symfony\Tests\Symfony80\Rector\New_\RemoveRememberMeDetailsUserFqcnArgumentRector\Source\MigratedConstructorDetails;

final class SkipSubclassNewSignature
{
    public function run(string $userIdentifier, int $expires, string $value): MigratedConstructorDetails
    {
        return new MigratedConstructorDetails($userIdentifier, $expires, $value);
    }
}
