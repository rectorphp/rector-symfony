<?php

namespace Rector\Symfony\Tests\Symfony70\Rector\Class_\AddGetSupportedTypesToNormalizerRector\Fixture;

use Rector\Symfony\Tests\Symfony70\Rector\Class_\AddGetSupportedTypesToNormalizerRector\Source\ParentWithoutGetSupportedTypes;

final class DenormalizerViaParent extends ParentWithoutGetSupportedTypes
{
}

?>
-----
<?php

namespace Rector\Symfony\Tests\Symfony70\Rector\Class_\AddGetSupportedTypesToNormalizerRector\Fixture;

use Rector\Symfony\Tests\Symfony70\Rector\Class_\AddGetSupportedTypesToNormalizerRector\Source\ParentWithoutGetSupportedTypes;

final class DenormalizerViaParent extends ParentWithoutGetSupportedTypes
{
    public function getSupportedTypes(?string $format): array
    {
        return ['*' => false];
    }
}

?>
