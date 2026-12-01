<?php

namespace Rector\Symfony\Tests\Symfony70\Rector\Class_\AddGetSupportedTypesToNormalizerRector\Fixture;

use Symfony\Component\Serializer\Normalizer\CacheableSupportsMethodInterface;
use Symfony\Component\Serializer\Normalizer\NormalizerInterface;

final class SkipCacheableInterface implements NormalizerInterface, CacheableSupportsMethodInterface
{
    public function hasCacheableSupportsMethod(): bool
    {
        return true;
    }
}
