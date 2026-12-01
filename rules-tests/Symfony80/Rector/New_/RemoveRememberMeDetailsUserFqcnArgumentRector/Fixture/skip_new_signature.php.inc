<?php

namespace Rector\Symfony\Tests\Symfony80\Rector\New_\RemoveRememberMeDetailsUserFqcnArgumentRector\Fixture;

use Symfony\Component\Security\Http\RememberMe\RememberMeDetails;

final class SkipNewSignature
{
    public function run(string $userIdentifier, int $expires, string $value): RememberMeDetails
    {
        return new RememberMeDetails($userIdentifier, $expires, $value);
    }
}
