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

final class ConstructorParam
{
    public function __construct(\Symfony\Component\RateLimiter\RateLimiterFactoryInterface $apiLimiter)
    {
        $apiLimiter->create();
    }
}

?>
