<?php

namespace Rector\Symfony\Tests\Symfony80\Rector\Class_\RemoveAnnotatedClassesToCompileRector\Fixture;

final class SkipOtherClass
{
    public function getAnnotatedClassesToCompile(): array
    {
        return [];
    }
}
