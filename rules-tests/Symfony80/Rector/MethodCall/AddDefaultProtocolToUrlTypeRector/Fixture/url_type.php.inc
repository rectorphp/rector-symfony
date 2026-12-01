<?php

namespace Rector\Symfony\Tests\Symfony80\Rector\MethodCall\AddDefaultProtocolToUrlTypeRector\Fixture;

use Symfony\Component\Form\AbstractType;
use Symfony\Component\Form\Extension\Core\Type\UrlType;
use Symfony\Component\Form\FormBuilderInterface;

final class UrlTypeForm extends AbstractType
{
    public function buildForm(FormBuilderInterface $builder, array $options): void
    {
        $builder->add('website', UrlType::class, [
            'required' => false,
        ]);

        $builder->add('blog', UrlType::class);

        $builder->add('homepage', UrlType::class, []);
    }
}

?>
-----
<?php

namespace Rector\Symfony\Tests\Symfony80\Rector\MethodCall\AddDefaultProtocolToUrlTypeRector\Fixture;

use Symfony\Component\Form\AbstractType;
use Symfony\Component\Form\Extension\Core\Type\UrlType;
use Symfony\Component\Form\FormBuilderInterface;

final class UrlTypeForm extends AbstractType
{
    public function buildForm(FormBuilderInterface $builder, array $options): void
    {
        $builder->add('website', UrlType::class, [
            'required' => false,
            'default_protocol' => 'http',
        ]);

        $builder->add('blog', UrlType::class, ['default_protocol' => 'http']);

        $builder->add('homepage', UrlType::class, ['default_protocol' => 'http']);
    }
}

?>
