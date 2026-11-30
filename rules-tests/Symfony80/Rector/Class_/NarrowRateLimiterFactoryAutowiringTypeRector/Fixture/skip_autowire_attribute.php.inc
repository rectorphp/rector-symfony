<?php

namespace Rector\Symfony\Tests\Symfony80\Rector\Class_\NarrowRateLimiterFactoryAutowiringTypeRector\Fixture;

use Symfony\Component\DependencyInjection\Attribute\Autowire;
use Symfony\Component\RateLimiter\RateLimiterFactory;

final class SkipAutowireAttribute
{
    public function __construct(
        #[Autowire(service: 'limiter.api')]
        private RateLimiterFactory $apiLimiter
    ) {
    }

    public function run(string $key): void
    {
        $this->apiLimiter->create($key);
    }
}
