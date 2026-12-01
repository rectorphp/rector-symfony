<?php

namespace Rector\Symfony\Tests\Symfony80\Rector\New_\AddRequireTldToUrlConstraintRector\Fixture;

use Symfony\Component\Validator\Constraints as Assert;
use Symfony\Component\Validator\Constraints\Url;

final class SkipRequireTldSet
{
    #[Assert\Url(requireTld: true)]
    public string $homepage;

    public function run(array $options): array
    {
        return [
            new Url(requireTld: true),
            new Url(['requireTld' => true]),
            new Url($options),
            new Url(null, null, null, null, null, null, null, true),
        ];
    }
}
