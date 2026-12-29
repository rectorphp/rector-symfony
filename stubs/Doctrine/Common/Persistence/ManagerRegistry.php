<?php

declare(strict_types=1);

namespace Doctrine\Common\Persistence;

if (interface_exists('Doctrine\Common\Persistence\ManagerRegistry')) {
    return;
}

interface ManagerRegistry
{
}
