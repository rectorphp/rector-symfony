<?php

use Symfony\Component\HttpKernel\CacheWarmer\CacheWarmerInterface;
use Symfony\Component\Routing\Loader\AnnotationClassLoader;
use Symfony\Component\Validator\Mapping\Loader\AnnotationLoader;
use Symfony\Component\Validator\ValidatorBuilder;

abstract class Symfony70RouteLoader extends AnnotationClassLoader
{
}

final class Symfony70CacheWarmer implements CacheWarmerInterface
{
    public function isOptional(): bool
    {
        return true;
    }

    public function warmUp(string $cacheDir): array
    {
        return [];
    }
}

final class Symfony70AttributeRenames
{
    public function run(ValidatorBuilder $validatorBuilder): AnnotationLoader
    {
        $validatorBuilder->enableAnnotationMapping();
        $validatorBuilder->disableAnnotationMapping();

        return new AnnotationLoader();
    }
}

?>
-----
<?php

use Symfony\Component\HttpKernel\CacheWarmer\CacheWarmerInterface;
use Symfony\Component\Routing\Loader\AnnotationClassLoader;
use Symfony\Component\Validator\Mapping\Loader\AnnotationLoader;
use Symfony\Component\Validator\ValidatorBuilder;

abstract class Symfony70RouteLoader extends \Symfony\Component\Routing\Loader\AttributeClassLoader
{
}

final class Symfony70CacheWarmer implements CacheWarmerInterface
{
    public function isOptional(): bool
    {
        return true;
    }

    public function warmUp(string $cacheDir, ?string $buildDir = null): array
    {
        return [];
    }
}

final class Symfony70AttributeRenames
{
    public function run(ValidatorBuilder $validatorBuilder): \Symfony\Component\Validator\Mapping\Loader\AttributeLoader
    {
        $validatorBuilder->enableAttributeMapping();
        $validatorBuilder->disableAttributeMapping();

        return new \Symfony\Component\Validator\Mapping\Loader\AttributeLoader();
    }
}

?>
