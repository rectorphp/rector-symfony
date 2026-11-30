<?php

namespace Rector\Symfony\Tests\Symfony82\Rector\Class_\RouteLoaderInterfaceToAttributeRector\Fixture;

final class SkipOtherInterface implements \Countable
{
    public function count(): int
    {
        return 0;
    }
}
