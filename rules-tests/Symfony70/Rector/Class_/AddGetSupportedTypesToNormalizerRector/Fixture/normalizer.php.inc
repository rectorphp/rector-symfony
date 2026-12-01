<?php

namespace Rector\Symfony\Tests\Symfony70\Rector\Class_\AddGetSupportedTypesToNormalizerRector\Fixture;

use Symfony\Component\Serializer\Normalizer\NormalizerInterface;

final class SomeNormalizer implements NormalizerInterface
{
    public function supportsNormalization($data, ?string $format = null, array $context = []): bool
    {
        return $data instanceof \stdClass;
    }
}

?>
-----
<?php

namespace Rector\Symfony\Tests\Symfony70\Rector\Class_\AddGetSupportedTypesToNormalizerRector\Fixture;

use Symfony\Component\Serializer\Normalizer\NormalizerInterface;

final class SomeNormalizer implements NormalizerInterface
{
    public function supportsNormalization($data, ?string $format = null, array $context = []): bool
    {
        return $data instanceof \stdClass;
    }
    public function getSupportedTypes(?string $format): array
    {
        return ['*' => false];
    }
}

?>
