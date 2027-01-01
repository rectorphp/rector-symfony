<?php

namespace Rector\Symfony\Tests\Symfony80\Rector\Class_\NarrowRateLimiterFactoryAutowiringTypeRector\Fixture;

use Symfony\Component\RateLimiter\RateLimiterFactory;

final class ConstructorParam
{
    public function __construct(RateLimiterFactory $apiLimiter)
    {
        $apiLimiter->create();
    }
}

?>
-----
<?php

namespace Rector\Symfony\Tests\Symfony80\Rector\Class_\NarrowRateLimiterFactoryAutowiringTypeRector\Fixture;

use Symfony\Component\RateLimiter\RateLimiterFactory;
use Symfony\Component\RateLimiter\RateLimiterFactoryInterface;

final class ConstructorParam
{
    public function __construct(RateLimiterFactoryInterface $apiLimiter)
    {
        $apiLimiter->create();
    }
}

?>
