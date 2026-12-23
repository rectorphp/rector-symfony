<?php

namespace Rector\Symfony\Tests\Symfony73\Rector\Class_\CommandDefaultNameAndDescriptionToAsCommandAttributeRector\Fixture;

use Symfony\Component\Console\Attribute\AsCommand;
use Symfony\Component\Console\Command\Command;

#[AsCommand(name: 'app:foo')]
final class SkipExistingAsCommand extends Command
{
    public static function getDefaultDescription(): ?string
    {
        return 'Foo description';
    }
}
