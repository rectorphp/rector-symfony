<?php

namespace Rector\Symfony\Tests\Symfony73\Rector\MethodCall\CommandSetCodeClosureTypesRector\Fixture;

use Symfony\Component\Console\Command\Command;

final class ArrowFnNonIntBody
{
    public function run(Command $command): void
    {
        $command->setCode(fn ($input, $output) => $output->writeln('hello'));
    }
}

?>
-----
<?php

namespace Rector\Symfony\Tests\Symfony73\Rector\MethodCall\CommandSetCodeClosureTypesRector\Fixture;

use Symfony\Component\Console\Command\Command;
use Symfony\Component\Console\Input\InputInterface;
use Symfony\Component\Console\Output\OutputInterface;

final class ArrowFnNonIntBody
{
    public function run(Command $command): void
    {
        $command->setCode(fn (InputInterface $input, OutputInterface $output) => $output->writeln('hello'));
    }
}

?>
