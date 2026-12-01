<?php

namespace Rector\Symfony\Tests\Symfony70\Rector\Class_\CacheableSupportsMethodToGetSupportedTypesRector\Fixture;

use Symfony\Component\Serializer\Normalizer\CacheableSupportsMethodInterface;
use Symfony\Component\Serializer\Normalizer\NormalizerInterface;

final class ExistingGetSupportedTypes implements NormalizerInterface, CacheableSupportsMethodInterface
{
    public function getSupportedTypes(?string $format): array
    {
        return [\stdClass::class => true];
    }

    public function hasCacheableSupportsMethod(): bool
    {
        return true;
    }
}

?>
-----
<?php

namespace Rector\Symfony\Tests\Symfony70\Rector\Class_\CacheableSupportsMethodToGetSupportedTypesRector\Fixture;

use Symfony\Component\Serializer\Normalizer\CacheableSupportsMethodInterface;
use Symfony\Component\Serializer\Normalizer\NormalizerInterface;

final class ExistingGetSupportedTypes implements NormalizerInterface
{
    public function getSupportedTypes(?string $format): array
    {
        return [\stdClass::class => true];
    }
}

?>
