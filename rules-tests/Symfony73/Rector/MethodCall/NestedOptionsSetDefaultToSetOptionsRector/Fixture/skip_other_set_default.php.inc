<?php

namespace Rector\Symfony\Tests\Symfony73\Rector\MethodCall\NestedOptionsSetDefaultToSetOptionsRector\Fixture;

use Symfony\Component\OptionsResolver\OptionsResolver;

final class SomeConfig
{
    public function setDefault(string $name, mixed $value): self
    {
        return $this;
    }
}

final class SkipOtherSetDefault
{
    public function run(SomeConfig $someConfig): SomeConfig
    {
        return $someConfig->setDefault('encryption', function (OptionsResolver $resolver) {
        });
    }
}
