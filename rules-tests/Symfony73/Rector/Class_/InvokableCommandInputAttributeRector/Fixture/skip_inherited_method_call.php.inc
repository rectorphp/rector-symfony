<?php

namespace Rector\Symfony\Tests\Symfony73\Rector\Class_\InvokableCommandInputAttributeRector\Fixture;

use Symfony\Component\Console\Attribute\AsCommand;
use Symfony\Component\Console\Command\Command;
use Symfony\Component\Console\Input\InputInterface;
use Symfony\Component\Console\Output\OutputInterface;

#[AsCommand('app:hello')]
final class SkipInheritedMethodCall extends Command
{
    protected function execute(InputInterface $input, OutputInterface $output): int
    {
        $output->writeln($this->getName());

        return Command::SUCCESS;
    }
}
