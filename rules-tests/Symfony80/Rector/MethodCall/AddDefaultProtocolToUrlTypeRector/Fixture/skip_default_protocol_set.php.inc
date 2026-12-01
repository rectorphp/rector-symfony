<?php

namespace Rector\Symfony\Tests\Symfony80\Rector\MethodCall\AddDefaultProtocolToUrlTypeRector\Fixture;

use Symfony\Component\Form\AbstractType;
use Symfony\Component\Form\Extension\Core\Type\TextType;
use Symfony\Component\Form\Extension\Core\Type\UrlType;
use Symfony\Component\Form\FormBuilderInterface;

final class SkipDefaultProtocolSet extends AbstractType
{
    public function buildForm(FormBuilderInterface $builder, array $options): void
    {
        $builder->add('website', UrlType::class, [
            'default_protocol' => null,
        ]);

        $builder->add('blog', UrlType::class, $options['url_options']);

        $builder->add('name', TextType::class);
    }
}
