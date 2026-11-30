<?php

namespace Rector\Symfony\Tests\Symfony80\Rector\Class_\NarrowRateLimiterFactoryAutowiringTypeRector\Fixture;

use Symfony\Component\RateLimiter\RateLimiterFactory;

final class PromotedProperty
{
    public function __construct(
        private readonly RateLimiterFactory $apiLimiter
    ) {
    }

    public function run(string $key): void
    {
        $this->apiLimiter->create($key);
    }
}

?>
-----
<?php

namespace Rector\Symfony\Tests\Symfony80\Rector\Class_\NarrowRateLimiterFactoryAutowiringTypeRector\Fixture;

use Symfony\Component\RateLimiter\RateLimiterFactory;

final class PromotedProperty
{
    public function __construct(
        private readonly \Symfony\Component\RateLimiter\RateLimiterFactoryInterface $apiLimiter
    ) {
    }

    public function run(string $key): void
    {
        $this->apiLimiter->create($key);
    }
}

?>
