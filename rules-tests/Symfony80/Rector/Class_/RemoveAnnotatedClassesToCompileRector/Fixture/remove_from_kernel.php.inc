<?php

namespace Rector\Symfony\Tests\Symfony80\Rector\Class_\RemoveAnnotatedClassesToCompileRector\Fixture;

use Symfony\Component\HttpKernel\Kernel;

abstract class RemoveFromKernel extends Kernel
{
    public function getAnnotatedClassesToCompile(): array
    {
        return ['App\\Controller\\'];
    }

    public function setAnnotatedClassCache(array $annotatedClasses): void
    {
        parent::setAnnotatedClassCache($annotatedClasses);
    }

    public function getProjectDir(): string
    {
        return __DIR__;
    }
}

?>
-----
<?php

namespace Rector\Symfony\Tests\Symfony80\Rector\Class_\RemoveAnnotatedClassesToCompileRector\Fixture;

use Symfony\Component\HttpKernel\Kernel;

abstract class RemoveFromKernel extends Kernel
{
    public function getProjectDir(): string
    {
        return __DIR__;
    }
}

?>
