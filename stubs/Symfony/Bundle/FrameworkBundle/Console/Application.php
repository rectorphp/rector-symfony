<?php

declare(strict_types=1);

namespace Symfony\Bundle\FrameworkBundle\Console;

use Symfony\Component\Console\Command\Command;

class Application extends \Symfony\Component\Console\Application
{
    public function add(Command $command): ?Command
    {
        return $this->addCommand($command);
    }

    public function addCommand(callable|Command $command): ?Command
    {
        return null;
    }
}
