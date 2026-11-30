<?php

namespace Rector\Symfony\Tests\Symfony80\Rector\MethodCall\SerializerAttributeGetterToPropertyRector\Fixture;

use Symfony\Component\Serializer\Attribute\Groups;
use Symfony\Component\Serializer\Attribute\SerializedName;

final class GetterToProperty
{
    public function run(Groups $groups, SerializedName $serializedName): array
    {
        return [$groups->getGroups(), $serializedName->getSerializedName()];
    }
}

?>
-----
<?php

namespace Rector\Symfony\Tests\Symfony80\Rector\MethodCall\SerializerAttributeGetterToPropertyRector\Fixture;

use Symfony\Component\Serializer\Attribute\Groups;
use Symfony\Component\Serializer\Attribute\SerializedName;

final class GetterToProperty
{
    public function run(Groups $groups, SerializedName $serializedName): array
    {
        return [$groups->groups, $serializedName->serializedName];
    }
}

?>
