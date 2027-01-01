<?php

namespace Rector\Symfony\Tests\Symfony80\Rector\Attribute\TaggedLocatorToAutowireLocatorRector\Fixture;

use Symfony\Component\DependencyInjection\Attribute\TaggedLocator;
use Symfony\Component\DependencyInjection\ServiceLocator;

final class NamedTagArgument
{
    public function __construct(
        #[TaggedLocator(tag: 'app.handler', indexAttribute: 'key')]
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

final class NamedTagArgument
{
    public function __construct(
        #[AutowireLocator(services: 'app.handler', indexAttribute: 'key')]
        private ServiceLocator $handlers
    ) {
    }
}

?>
