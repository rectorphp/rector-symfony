<?php

namespace Rector\Symfony\Tests\Symfony80\Rector\Class_\NarrowRateLimiterFactoryAutowiringTypeRector\Fixture;

use Symfony\Component\RateLimiter\RateLimiterFactory;

final class SkipNonControllerMethod
{
    public function run(string $key, RateLimiterFactory $apiLimiter): void
    {
        $apiLimiter->create($key)->consume();
    }
}
