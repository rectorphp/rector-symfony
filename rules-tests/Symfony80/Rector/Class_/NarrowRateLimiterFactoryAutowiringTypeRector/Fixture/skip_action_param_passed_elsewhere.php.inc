<?php

namespace Rector\Symfony\Tests\Symfony80\Rector\Class_\NarrowRateLimiterFactoryAutowiringTypeRector\Fixture;

use Symfony\Bundle\FrameworkBundle\Controller\AbstractController;
use Symfony\Component\RateLimiter\RateLimiterFactory;

final class SkipActionParamPassedElsewhere extends AbstractController
{
    public function run(Registry $registry, RateLimiterFactory $apiLimiter): void
    {
        $registry->add($apiLimiter);
    }
}
