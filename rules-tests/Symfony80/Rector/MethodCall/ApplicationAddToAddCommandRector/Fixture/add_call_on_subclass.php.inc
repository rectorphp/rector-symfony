<?php

namespace Rector\Symfony\Tests\Symfony80\Rector\MethodCall\ApplicationAddToAddCommandRector\Fixture;

use Symfony\Component\Console\Application;
use Symfony\Component\Console\Command\Command;

final class AddCallOnSubclass extends Application
{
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

final class AddCallOnSubclass extends Application
{
    public function register(Command $command)
    {
        $this->addCommand($command);
    }
}

?>
