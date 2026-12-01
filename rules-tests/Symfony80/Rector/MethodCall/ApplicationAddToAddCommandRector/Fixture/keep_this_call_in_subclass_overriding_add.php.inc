<?php

namespace Rector\Symfony\Tests\Symfony80\Rector\MethodCall\ApplicationAddToAddCommandRector\Fixture;

use Symfony\Component\Console\Application;
use Symfony\Component\Console\Command\Command;

final class KeepThisCallInSubclassOverridingAdd extends Application
{
    public function add(Command $command): ?Command
    {
        return parent::add($command);
    }

    public function register(Command $command)
    {
        $this->add($command);
    }
}

?>
-----
<?php

namespace Rector\Symfony\Tests\Symfony80\Rector\MethodCall\ApplicationAddToAddCommandRector\Fixture;

use Symfony\Component\Console\Application;
use Symfony\Component\Console\Command\Command;

final class KeepThisCallInSubclassOverridingAdd extends Application
{
    public function add(Command $command): ?Command
    {
        return parent::addCommand($command);
    }

    public function register(Command $command)
    {
        $this->add($command);
    }
}

?>
