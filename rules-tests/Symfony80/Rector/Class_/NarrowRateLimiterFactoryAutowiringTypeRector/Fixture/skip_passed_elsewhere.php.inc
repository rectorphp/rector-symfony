<?php

namespace Rector\Symfony\Tests\Symfony80\Rector\Class_\NarrowRateLimiterFactoryAutowiringTypeRector\Fixture;

use Symfony\Component\RateLimiter\RateLimiterFactory;

final class SkipPassedElsewhere
{
    public function __construct(
        private RateLimiterFactory $apiLimiter
    ) {
    }

    public function run(Registry $registry): void
    {
        $registry->add($this->apiLimiter);
    }
}
