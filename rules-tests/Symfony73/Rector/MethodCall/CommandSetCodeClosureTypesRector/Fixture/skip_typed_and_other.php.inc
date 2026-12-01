<?php

namespace Rector\Symfony\Tests\Symfony73\Rector\MethodCall\CommandSetCodeClosureTypesRector\Fixture;

use Symfony\Component\Console\Command\Command;
use Symfony\Component\Console\Input\InputInterface;
use Symfony\Component\Console\Output\OutputInterface;

final class SkipTypedAndOther
{
    public function run(Command $command, \stdClass $other): void
    {
        $command->setCode(function (InputInterface $input, OutputInterface $output): int {
            return Command::SUCCESS;
        });

        $command->setCode([$this, 'execute']);

        $other->setCode(function ($input, $output) {
        });
    }
}
