<?php

namespace Rector\Symfony\Tests\Symfony70\Rector\MethodCall\GetNestedExceptionsToGetWrappedExceptionsRector\Fixture;

final class SkipOtherClass
{
    public function getNestedExceptions(): array
    {
        return [];
    }

    public function run(): array
    {
        return $this->getNestedExceptions();
    }
}
