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

final class UntypedClosure
{
    public function run(Command $command): void
    {
        $command->setCode(function (\Symfony\Component\Console\Input\InputInterface $input, \Symfony\Component\Console\Output\OutputInterface $output): int {
            $output->writeln('hello');
            return \Symfony\Component\Console\Command\Command::SUCCESS;
        });
    }
}

?>
