<?php

namespace Rector\Symfony\Tests\Symfony82\Rector\Class_\NarrowEventDispatcherAutowiringTypeRector\Fixture;

use Symfony\Bundle\FrameworkBundle\Controller\AbstractController;
use Symfony\Component\EventDispatcher\EventDispatcherInterface;

final class SkipActionParamOtherMethodCall extends AbstractController
{
    public function run(EventDispatcherInterface $eventDispatcher): void
    {
        $eventDispatcher->dispatch(new \stdClass());
        $eventDispatcher->getListeners();
    }
}
