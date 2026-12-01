<?php

namespace Rector\Symfony\Tests\Symfony80\Rector\MethodCall\ApplicationAddToAddCommandRector\Fixture;

use Symfony\Component\Console\Application;
use Symfony\Component\Console\Command\Command;

final class AddCall
{
    public function run(Application $application, Command $command)
    {
        $application->add($command);
    }
}

?>
-----
<?php

namespace Rector\Symfony\Tests\Symfony80\Rector\MethodCall\ApplicationAddToAddCommandRector\Fixture;

use Symfony\Component\Console\Application;
use Symfony\Component\Console\Command\Command;

final class AddCall
{
    public function run(Application $application, Command $command)
    {
        $application->addCommand($command);
    }
}

?>
