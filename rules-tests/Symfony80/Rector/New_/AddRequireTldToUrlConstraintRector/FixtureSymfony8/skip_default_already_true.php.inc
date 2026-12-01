<?php

namespace Rector\Symfony\Tests\Symfony80\Rector\New_\AddRequireTldToUrlConstraintRector\FixtureSymfony8;

use Symfony\Component\Validator\Constraints\Url;

// on symfony/validator 8.0+ the default is already true, adding "requireTld: false" would change the behavior
final class SkipDefaultAlreadyTrue
{
    public function run(): array
    {
        return [
            new Url(),
            new Url(message: 'Invalid URL'),
        ];
    }
}
