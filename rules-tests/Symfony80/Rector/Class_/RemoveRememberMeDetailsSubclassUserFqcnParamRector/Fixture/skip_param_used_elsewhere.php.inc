<?php

namespace Rector\Symfony\Tests\Symfony80\Rector\Class_\RemoveRememberMeDetailsSubclassUserFqcnParamRector\Fixture;

use Symfony\Component\Security\Http\RememberMe\RememberMeDetails;

final class SkipParamUsedElsewhere extends RememberMeDetails
{
    private string $userClass;

    public function __construct(string $userFqcn, string $userIdentifier, int $expires, string $value)
    {
        parent::__construct($userFqcn, $userIdentifier, $expires, $value);

        $this->userClass = $userFqcn;
    }
}
