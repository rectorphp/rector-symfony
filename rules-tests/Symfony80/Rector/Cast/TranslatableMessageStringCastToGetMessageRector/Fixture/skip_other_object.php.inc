<?php

namespace Rector\Symfony\Tests\Symfony80\Rector\Cast\TranslatableMessageStringCastToGetMessageRector\Fixture;

final class SkipOtherObject
{
    public function run(\Stringable $stringable): string
    {
        return (string) $stringable;
    }
}
