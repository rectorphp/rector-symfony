<?php

declare(strict_types=1);

namespace Rector\Symfony\Tests\Symfony80\Rector\MethodCall\ApplicationAddToAddCommandRector\Source;

use Symfony\Component\Console\Application;
use Symfony\Component\Console\Command\Command;

class ApplicationOverridingAdd extends Application
{
    public function add(Command $command): ?Command
    {
        return parent::add($command);
    }
}
