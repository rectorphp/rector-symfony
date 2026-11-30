<?php

namespace Rector\Symfony\Tests\Symfony73\Rector\MethodCall\NestedOptionsSetDefaultToSetOptionsRector\Fixture;

use Symfony\Component\OptionsResolver\Options;
use Symfony\Component\OptionsResolver\OptionsResolver;

final class NestedOptions
{
    public function configureOptions(OptionsResolver $resolver): void
    {
        $resolver->setDefault('encryption', function (OptionsResolver $resolver) {
            $resolver->setDefault('type', 'aes');
        });

        $resolver->setDefault('database', function (OptionsResolver $resolver, Options $parent) {
            $resolver->setDefault('host', 'localhost');
        });

        $resolver->setDefault('cache', fn (OptionsResolver $resolver) => $resolver->setDefault('ttl', 60));
    }
}

?>
-----
<?php

namespace Rector\Symfony\Tests\Symfony73\Rector\MethodCall\NestedOptionsSetDefaultToSetOptionsRector\Fixture;

use Symfony\Component\OptionsResolver\Options;
use Symfony\Component\OptionsResolver\OptionsResolver;

final class NestedOptions
{
    public function configureOptions(OptionsResolver $resolver): void
    {
        $resolver->setOptions('encryption', function (OptionsResolver $resolver) {
            $resolver->setDefault('type', 'aes');
        });

        $resolver->setOptions('database', function (OptionsResolver $resolver, Options $parent) {
            $resolver->setDefault('host', 'localhost');
        });

        $resolver->setOptions('cache', fn (OptionsResolver $resolver) => $resolver->setDefault('ttl', 60));
    }
}

?>
