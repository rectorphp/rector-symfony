<?php

namespace Rector\Symfony\Tests\Symfony80\Rector\MethodCall\ApplicationAddToAddCommandRector\Fixture;

use Symfony\Component\Console\Command\Command;

final class SkipOtherAdd
{
    public function run(\ArrayObject $collection, Command $command)
    {
        $collection->add($command);
    }
}
