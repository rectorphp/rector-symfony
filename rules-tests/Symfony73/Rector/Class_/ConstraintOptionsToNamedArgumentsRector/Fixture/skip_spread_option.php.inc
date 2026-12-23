<?php

namespace Rector\Symfony\Tests\Symfony73\Rector\Class_\ConstraintOptionsToNamedArgumentsRector\Fixture;

use Symfony\Component\Validator\Constraints\Length;

final class SkipSpreadOption
{
    public function run(array $defaults)
    {
        return new Length(['min' => 3, ...$defaults]);
    }
}
