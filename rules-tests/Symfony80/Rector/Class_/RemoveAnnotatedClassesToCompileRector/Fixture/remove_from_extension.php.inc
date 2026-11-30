<?php

namespace Rector\Symfony\Tests\Symfony80\Rector\Class_\RemoveAnnotatedClassesToCompileRector\Fixture;

use Symfony\Component\DependencyInjection\ContainerBuilder;
use Symfony\Component\HttpKernel\DependencyInjection\Extension;

final class RemoveFromExtension extends Extension
{
    public function load(array $configs, ContainerBuilder $container): void
    {
        $container->setParameter('some', 'value');
        $this->addAnnotatedClassesToCompile(['App\\Controller\\']);
    }
}

?>
-----
<?php

namespace Rector\Symfony\Tests\Symfony80\Rector\Class_\RemoveAnnotatedClassesToCompileRector\Fixture;

use Symfony\Component\DependencyInjection\ContainerBuilder;
use Symfony\Component\HttpKernel\DependencyInjection\Extension;

final class RemoveFromExtension extends Extension
{
    public function load(array $configs, ContainerBuilder $container): void
    {
        $container->setParameter('some', 'value');
    }
}

?>
