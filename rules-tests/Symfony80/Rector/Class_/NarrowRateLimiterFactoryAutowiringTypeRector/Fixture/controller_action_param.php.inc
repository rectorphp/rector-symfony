<?php

namespace Rector\Symfony\Tests\Symfony80\Rector\Class_\NarrowRateLimiterFactoryAutowiringTypeRector\Fixture;

use Symfony\Bundle\FrameworkBundle\Controller\AbstractController;
use Symfony\Component\RateLimiter\RateLimiterFactory;

class ControllerActionParam extends AbstractController
{
    public function run(string $key, RateLimiterFactory $apiLimiter): void
    {
        $apiLimiter->create($key)->consume();
    }
}

?>
-----
<?php

namespace Rector\Symfony\Tests\Symfony80\Rector\Class_\NarrowRateLimiterFactoryAutowiringTypeRector\Fixture;

use Symfony\Bundle\FrameworkBundle\Controller\AbstractController;
use Symfony\Component\RateLimiter\RateLimiterFactory;

class ControllerActionParam extends AbstractController
{
    public function run(string $key, \Symfony\Component\RateLimiter\RateLimiterFactoryInterface $apiLimiter): void
    {
        $apiLimiter->create($key)->consume();
    }
}

?>
