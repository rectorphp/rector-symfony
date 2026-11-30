<?php

namespace Rector\Symfony\Tests\Symfony80\Rector\Class_\NarrowRateLimiterFactoryAutowiringTypeRector\Fixture;

use Symfony\Component\RateLimiter\RateLimiterFactory;

final class SkipReturned
{
    public function __construct(
        private RateLimiterFactory $apiLimiter
    ) {
    }

    public function getApiLimiter(): RateLimiterFactory
    {
        return $this->apiLimiter;
    }
}
