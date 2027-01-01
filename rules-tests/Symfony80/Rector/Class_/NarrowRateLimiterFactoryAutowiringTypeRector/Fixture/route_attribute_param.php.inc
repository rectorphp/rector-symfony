<?php

namespace Rector\Symfony\Tests\Symfony80\Rector\Class_\NarrowRateLimiterFactoryAutowiringTypeRector\Fixture;

use Symfony\Component\RateLimiter\RateLimiterFactory;
use Symfony\Component\Routing\Attribute\Route;

final class RouteAttributeParam
{
    #[Route('/run')]
    public function run(string $key, RateLimiterFactory $apiLimiter): void
    {
        $apiLimiter->create($key)->consume();
    }
}

?>
-----
<?php

namespace Rector\Symfony\Tests\Symfony80\Rector\Class_\NarrowRateLimiterFactoryAutowiringTypeRector\Fixture;

use Symfony\Component\RateLimiter\RateLimiterFactory;
use Symfony\Component\RateLimiter\RateLimiterFactoryInterface;
use Symfony\Component\Routing\Attribute\Route;

final class RouteAttributeParam
{
    #[Route('/run')]
    public function run(string $key, RateLimiterFactoryInterface $apiLimiter): void
    {
        $apiLimiter->create($key)->consume();
    }
}

?>
