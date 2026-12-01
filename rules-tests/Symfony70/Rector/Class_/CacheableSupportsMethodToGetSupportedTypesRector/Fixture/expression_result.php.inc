<?php

namespace Rector\Symfony\Tests\Symfony70\Rector\Class_\CacheableSupportsMethodToGetSupportedTypesRector\Fixture;

use Symfony\Component\Serializer\Normalizer\CacheableSupportsMethodInterface;
use Symfony\Component\Serializer\Normalizer\DenormalizerInterface;

class ExpressionResult implements DenormalizerInterface, CacheableSupportsMethodInterface
{
    public function hasCacheableSupportsMethod(): bool
    {
        return __CLASS__ === static::class;
    }
}

?>
-----
<?php

namespace Rector\Symfony\Tests\Symfony70\Rector\Class_\CacheableSupportsMethodToGetSupportedTypesRector\Fixture;

use Symfony\Component\Serializer\Normalizer\CacheableSupportsMethodInterface;
use Symfony\Component\Serializer\Normalizer\DenormalizerInterface;

class ExpressionResult implements DenormalizerInterface
{
    public function getSupportedTypes(?string $format): array
    {
        return ['*' => __CLASS__ === static::class];
    }
}

?>
