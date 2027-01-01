<?php

namespace Rector\Symfony\Tests\Symfony52\Rector\New_\PropertyPathMapperToDataMapperRector\Fixture;

use Symfony\Component\Form\Extension\Core\DataMapper\PropertyPathMapper;

class WithoutArgument
{
    public function run()
    {
        return new PropertyPathMapper();
    }
}

?>
-----
<?php

namespace Rector\Symfony\Tests\Symfony52\Rector\New_\PropertyPathMapperToDataMapperRector\Fixture;

use Symfony\Component\Form\Extension\Core\DataAccessor\PropertyPathAccessor;
use Symfony\Component\Form\Extension\Core\DataMapper\DataMapper;
use Symfony\Component\Form\Extension\Core\DataMapper\PropertyPathMapper;

class WithoutArgument
{
    public function run()
    {
        return new DataMapper(new PropertyPathAccessor());
    }
}

?>
