<?php

namespace Rector\Symfony\Tests\Symfony70\Rector\Class_\AddGetSupportedTypesToNormalizerRector\Fixture;

use Symfony\Component\Serializer\Normalizer\NormalizerInterface;

final class SkipExistingMethod implements NormalizerInterface
{
    public function getSupportedTypes(?string $format): array
    {
        return ['*' => true];
    }
}
