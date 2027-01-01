<?php

namespace Rector\Symfony\Tests\Symfony73\Rector\MethodCall\CommandSetCodeClosureTypesRector\Fixture;

use Symfony\Component\Console\Command\Command;
use Symfony\Component\Console\Input\InputInterface;

final class IntReturns
{
    public function run(Command $command): void
    {
        $command->setCode(function (InputInterface $input, $output) {
            if ($input->getArgument('name') === null) {
                return Command::FAILURE;
            }

            return 0;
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

final class IntReturns
{
    public function run(Command $command): void
    {
        $command->setCode(function (InputInterface $input, OutputInterface $output): int {
            if ($input->getArgument('name') === null) {
                return Command::FAILURE;
            }

            return 0;
        });
    }
}

?>
