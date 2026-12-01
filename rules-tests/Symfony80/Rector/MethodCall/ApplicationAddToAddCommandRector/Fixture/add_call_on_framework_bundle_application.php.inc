<?php

namespace Rector\Symfony\Tests\Symfony80\Rector\MethodCall\ApplicationAddToAddCommandRector\Fixture;

use Symfony\Bundle\FrameworkBundle\Console\Application;
use Symfony\Component\Console\Command\Command;

final class AddCallOnFrameworkBundleApplication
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

use Symfony\Bundle\FrameworkBundle\Console\Application;
use Symfony\Component\Console\Command\Command;

final class AddCallOnFrameworkBundleApplication
{
    public function run(Application $application, Command $command)
    {
        $application->addCommand($command);
    }
}

?>
