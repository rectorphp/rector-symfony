<?php

namespace Rector\Symfony\Tests\Symfony80\Rector\New_\ChoiceListToChoicesNamedArgumentRector\Fixture;

use Symfony\Component\Validator\Constraints as Assert;
use Symfony\Component\Validator\Constraints\Choice;

final class SkipOptionsAndNamed
{
    #[Assert\Choice(choices: ['draft', 'published'])]
    public string $status;

    #[Assert\Choice(callback: 'getStatuses')]
    public string $otherStatus;

    public function run(array $choices): array
    {
        return [
            new Choice(['choices' => ['draft', 'published'], 'multiple' => true]),
            new Choice(['draft', 'published'], null, null, true),
            new Choice([]),
            new Choice($choices),
        ];
    }
}
