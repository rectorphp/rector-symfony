<?php

declare(strict_types=1);

namespace Rector\Symfony\Tests\Symfony70\Rector\Class_\AddGetSupportedTypesToNormalizerRector\Source;

use Symfony\Component\Serializer\Normalizer\DenormalizerInterface;

abstract class ParentWithoutGetSupportedTypes implements DenormalizerInterface
{
}
