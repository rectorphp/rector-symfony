<?php

declare(strict_types=1);

namespace Rector\Symfony\Tests\Symfony80\Rector\New_\RemoveRememberMeDetailsUserFqcnArgumentRector\Source;

use Symfony\Component\Security\Http\RememberMe\RememberMeDetails;

final class CustomConstructorDetails extends RememberMeDetails
{
    private string $userClass;

    public function __construct(string $userClass, string $userIdentifier, int $expires, string $value)
    {
        $this->userClass = $userClass;

        parent::__construct($userClass, $userIdentifier, $expires, $value);
    }
}
