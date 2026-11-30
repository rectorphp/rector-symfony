<?php

namespace Rector\Symfony\Tests\Symfony80\Rector\Class_\NarrowRateLimiterFactoryAutowiringTypeRector\Fixture;

use Symfony\Component\RateLimiter\RateLimiterFactory;

final class ChainedConsume
{
    public function __construct(
        private RateLimiterFactory $anonymousApiLimiter
    ) {
    }

    public function run(string $ip): bool
    {
        $limiter = $this->anonymousApiLimiter->create($ip);

        return $limiter->consume()->isAccepted();
    }
}

?>
-----
<?php

namespace Rector\Symfony\Tests\Symfony80\Rector\Class_\NarrowRateLimiterFactoryAutowiringTypeRector\Fixture;

use Symfony\Component\RateLimiter\RateLimiterFactory;

final class ChainedConsume
{
    public function __construct(
        private \Symfony\Component\RateLimiter\RateLimiterFactoryInterface $anonymousApiLimiter
    ) {
    }

    public function run(string $ip): bool
    {
        $limiter = $this->anonymousApiLimiter->create($ip);

        return $limiter->consume()->isAccepted();
    }
}

?>
