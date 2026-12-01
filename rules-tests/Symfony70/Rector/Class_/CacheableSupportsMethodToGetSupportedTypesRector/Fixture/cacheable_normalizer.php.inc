<?php

namespace Rector\Symfony\Tests\Symfony70\Rector\Class_\CacheableSupportsMethodToGetSupportedTypesRector\Fixture;

use Symfony\Component\Serializer\Normalizer\CacheableSupportsMethodInterface;
use Symfony\Component\Serializer\Normalizer\NormalizerInterface;

final class CacheableNormalizer implements NormalizerInterface, CacheableSupportsMethodInterface
{
    public function supportsNormalization($data, ?string $format = null, array $context = []): bool
    {
        return $data instanceof \stdClass;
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

final class CacheableNormalizer implements NormalizerInterface
{
    public function supportsNormalization($data, ?string $format = null, array $context = []): bool
    {
        return $data instanceof \stdClass;
    }

    public function getSupportedTypes(?string $format): array
    {
        return ['*' => true];
    }
}

?>
