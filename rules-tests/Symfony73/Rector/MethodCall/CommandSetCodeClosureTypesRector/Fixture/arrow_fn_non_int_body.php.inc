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

final class ArrowFnNonIntBody
{
    public function run(Command $command): void
    {
        $command->setCode(fn (\Symfony\Component\Console\Input\InputInterface $input, \Symfony\Component\Console\Output\OutputInterface $output) => $output->writeln('hello'));
    }
}

?>
