<?php

namespace Rector\Symfony\Tests\Symfony73\Rector\MethodCall\NestedOptionsSetDefaultToSetOptionsRector\Fixture;

use Symfony\Component\OptionsResolver\Options;
use Symfony\Component\OptionsResolver\OptionsResolver;

final class SkipNonNested
{
    public function configureOptions(OptionsResolver $resolver): void
    {
        $resolver->setDefault('port', 25);

        // lazy option
        $resolver->setDefault('host', function (Options $options) {
            return 'localhost';
        });

        // untyped closure
        $resolver->setDefault('encryption', function ($resolver) {
            return null;
        });

        $closure = function (OptionsResolver $resolver) {
        };
        $resolver->setDefault('database', $closure);
    }
}
