<?php

namespace Rector\Symfony\Tests\Symfony73\Rector\MethodCall\CommandSetCodeClosureTypesRector\Fixture;

use Symfony\Component\Console\Command\Command;
use Symfony\Component\Console\Input\InputInterface;
use Symfony\Component\Console\Output\OutputInterface;

final class SkipReturnTypeOnReachableEnd
{
    public function run(Command $command, bool $fail): void
    {
        $command->setCode(function (InputInterface $input, OutputInterface $output) use ($fail) {
            if ($fail) {
                return 1;
            }
        });
    }
}
