<?php

namespace Rector\Symfony\Tests\Symfony80\Rector\Class_\NarrowRateLimiterFactoryAutowiringTypeRector\Fixture;

use Symfony\Component\RateLimiter\RateLimiterFactory;

final class SkipProtectedProperty
{
    public function __construct(
        protected RateLimiterFactory $apiLimiter
    ) {
    }

    public function run(string $key): void
    {
        $this->apiLimiter->create($key);
    }
}
