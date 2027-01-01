<?php

namespace Rector\Symfony\Tests\Symfony80\Rector\Attribute\TaggedLocatorToAutowireLocatorRector\Fixture;

use Symfony\Component\DependencyInjection\Attribute\TaggedLocator;
use Symfony\Component\DependencyInjection\ServiceLocator;

final class PositionalArgument
{
    public function __construct(
        #[TaggedLocator('app.handler')]
        private ServiceLocator $handlers
    ) {
    }
}

?>
-----
<?php

namespace Rector\Symfony\Tests\Symfony80\Rector\Attribute\TaggedLocatorToAutowireLocatorRector\Fixture;

use Symfony\Component\DependencyInjection\Attribute\AutowireLocator;
use Symfony\Component\DependencyInjection\Attribute\TaggedLocator;
use Symfony\Component\DependencyInjection\ServiceLocator;

final class PositionalArgument
{
    public function __construct(
        #[AutowireLocator('app.handler')]
        private ServiceLocator $handlers
    ) {
    }
}

?>
