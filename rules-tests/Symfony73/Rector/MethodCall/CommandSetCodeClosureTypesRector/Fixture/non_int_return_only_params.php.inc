<?php

namespace Rector\Symfony\Tests\Symfony73\Rector\MethodCall\CommandSetCodeClosureTypesRector\Fixture;

use Symfony\Component\Console\Command\Command;

final class NonIntReturnOnlyParams
{
    public function run(Command $command, $value): void
    {
        $command->setCode(function ($input) use ($value) {
            return $value;
        });
    }
}

?>
-----
<?php

namespace Rector\Symfony\Tests\Symfony73\Rector\MethodCall\CommandSetCodeClosureTypesRector\Fixture;

use Symfony\Component\Console\Command\Command;

final class NonIntReturnOnlyParams
{
    public function run(Command $command, $value): void
    {
        $command->setCode(function (\Symfony\Component\Console\Input\InputInterface $input) use ($value) {
            return $value;
        });
    }
}

?>
