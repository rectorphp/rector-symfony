<?php

namespace Rector\Symfony\Tests\Symfony80\Rector\MethodCall\RemoveCsvEncoderEscapeCharRector\Fixture;

final class SkipSelfKeyInOtherClass
{
    public const ESCAPE_CHAR_KEY = 'escape';

    public function getContext(): array
    {
        return [self::ESCAPE_CHAR_KEY => '\\'];
    }
}
