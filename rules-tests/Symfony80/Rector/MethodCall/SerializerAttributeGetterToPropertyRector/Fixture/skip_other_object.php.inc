<?php

namespace Rector\Symfony\Tests\Symfony80\Rector\MethodCall\SerializerAttributeGetterToPropertyRector\Fixture;

final class SkipOtherObject
{
    public function run(\ArrayObject $groups)
    {
        return $groups->getGroups();
    }
}
