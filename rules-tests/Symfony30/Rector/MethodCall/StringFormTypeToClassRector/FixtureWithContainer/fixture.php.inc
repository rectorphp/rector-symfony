<?php

namespace Rector\Symfony\Tests\Symfony30\Rector\Form\StringFormTypeToClassRector\FixtureWithContainer;

use Symfony\Component\Form\FormBuilder;

final class SomePresenter
{
    public function action()
    {
        $formBuilder = new FormBuilder();
        $formBuilder->add('task', 'vich_image');
    }
}

?>
-----
<?php

namespace Rector\Symfony\Tests\Symfony30\Rector\Form\StringFormTypeToClassRector\FixtureWithContainer;

use Symfony\Component\Form\FormBuilder;
use Vich\UploaderBundle\Form\Type\VichImageType;

final class SomePresenter
{
    public function action()
    {
        $formBuilder = new FormBuilder();
        $formBuilder->add('task', VichImageType::class);
    }
}

?>
