<?php

declare(strict_types=1);

namespace Rector\Symfony\Tests\Symfony70\Rector\Class_\AddGetSupportedTypesToNormalizerRector\Source;

use Symfony\Component\Serializer\Normalizer\NormalizerInterface;

abstract class ParentWithGetSupportedTypes implements NormalizerInterface
{
    public function getSupportedTypes(?string $format): array
    {
        return ['*' => true];
    }
}
