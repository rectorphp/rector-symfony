<?php

namespace Rector\Symfony\Tests\CodeQuality\Rector\BinaryOp\ResponseStatusCodeRector\Fixture;

final class SkipPartialFunctionApplicationAssert
{
    public function assert(mixed $value, int $code): string
    {
        return $value . $code;
    }

    public function run(): array
    {
        return array_map($this->assert(?, 200), ['a', 'b']);
    }
}
