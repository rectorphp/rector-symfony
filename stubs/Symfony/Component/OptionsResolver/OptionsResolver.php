<?php

declare(strict_types=1);

namespace Symfony\Component\OptionsResolver;

if (class_exists('Symfony\Component\OptionsResolver\OptionsResolver')) {
    return;
}

class OptionsResolver implements Options
{
    public function setDefault(string $option, mixed $value): static
    {
    }

    public function setOptions(string $option, \Closure $nested): static
    {
    }
}
