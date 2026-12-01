<?php

namespace Rector\Symfony\Tests\Symfony70\Rector\Class_\CacheableSupportsMethodToGetSupportedTypesRector\Fixture;

use Symfony\Component\Serializer\Normalizer\NormalizerInterface;

final class SkipWithoutCacheableInterface implements NormalizerInterface
{
    public function hasCacheableSupportsMethod(): bool
    {
        return true;
    }
}
