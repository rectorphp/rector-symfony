<?php

namespace Rector\Symfony\Tests\Symfony73\Rector\MethodCall\CommandSetCodeClosureTypesRector\Fixture;

use Symfony\Component\Console\Command\Command;

final class UntypedClosure
{
    public function run(Command $command): void
    {
        $command->setCode(function ($input, $output) {
            $output->writeln('hello');
        });
    }
}

?>
-----
<?php

namespace Rector\Symfony\Tests\Symfony73\Rector\MethodCall\CommandSetCodeClosureTypesRector\Fixture;

use Symfony\Component\Console\Command\Command;
use Symfony\Component\Console\Input\InputInterface;
use Symfony\Component\Console\Output\OutputInterface;

final class UntypedClosure
{
    public function run(Command $command): void
    {
        $command->setCode(function (InputInterface $input, OutputInterface $output): int {
            $output->writeln('hello');
            return Command::SUCCESS;
        });
    }
}

?>
