<?php

declare(strict_types=1);

namespace Rector\Symfony\Tests\Symfony80\Rector\Class_\RemoveRememberMeDetailsSubclassUserFqcnParamRector\Source;

class SomeParentDetails
{
    public function __construct(string $userFqcn, string $userIdentifier, int $expires, string $value)
    {
    }
}
