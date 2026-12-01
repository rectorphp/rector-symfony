<?php

namespace Symfony\Component\Serializer\Normalizer;

if (interface_exists('Symfony\Component\Serializer\Normalizer\CacheableSupportsMethodInterface')) {
    return;
}

interface CacheableSupportsMethodInterface
{
    public function hasCacheableSupportsMethod(): bool;
}
