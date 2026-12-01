<?php

declare(strict_types=1);

namespace Rector\Symfony\Tests\Symfony80\Rector\New_\RemoveRememberMeDetailsUserFqcnArgumentRector\Source;

use Symfony\Component\Security\Http\RememberMe\RememberMeDetails;

final class MigratedConstructorDetails extends RememberMeDetails
{
    public function __construct(string $userIdentifier, int $expires, string $value)
    {
        parent::__construct($userIdentifier, $expires, $value);
    }
}
