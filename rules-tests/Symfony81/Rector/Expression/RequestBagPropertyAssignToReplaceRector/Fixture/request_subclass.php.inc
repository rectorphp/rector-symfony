<?php

namespace Rector\Symfony\Tests\Symfony81\Rector\Expression\RequestBagPropertyAssignToReplaceRector\Fixture;

use Symfony\Component\HttpFoundation\InputBag;
use Symfony\Component\HttpFoundation\Request;

final class CustomRequest extends Request
{
    public function reset(): void
    {
        $this->query = new InputBag(['page' => 1]);
    }
}

?>
-----
<?php

namespace Rector\Symfony\Tests\Symfony81\Rector\Expression\RequestBagPropertyAssignToReplaceRector\Fixture;

use Symfony\Component\HttpFoundation\InputBag;
use Symfony\Component\HttpFoundation\Request;

final class CustomRequest extends Request
{
    public function reset(): void
    {
        $this->query->replace(['page' => 1]);
    }
}

?>
