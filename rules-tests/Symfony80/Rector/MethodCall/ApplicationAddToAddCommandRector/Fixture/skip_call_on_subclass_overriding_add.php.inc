<?php

namespace Rector\Symfony\Tests\Symfony80\Rector\MethodCall\ApplicationAddToAddCommandRector\Fixture;

use Symfony\Component\Console\Command\Command;
use Rector\Symfony\Tests\Symfony80\Rector\MethodCall\ApplicationAddToAddCommandRector\Source\ApplicationOverridingAdd;
use Rector\Symfony\Tests\Symfony80\Rector\MethodCall\ApplicationAddToAddCommandRector\Source\ChildOfApplicationOverridingAdd;

final class SkipCallOnSubclassOverridingAdd
{
    public function run(ApplicationOverridingAdd $application, ChildOfApplicationOverridingAdd $childApplication, Command $command)
    {
        $application->add($command);
        $childApplication->add($command);
    }
}
