<?php

namespace Rector\Symfony\Tests\CodeQuality\Rector\BinaryOp\ResponseStatusCodeRector\Fixture;

use Symfony\Bundle\FrameworkBundle\Controller\Controller;

final class RedirectInController extends Controller
{
    public function index()
    {
        $this->redirect('some_url', 404);
    }
}

?>
-----
<?php

namespace Rector\Symfony\Tests\CodeQuality\Rector\BinaryOp\ResponseStatusCodeRector\Fixture;

use Symfony\Bundle\FrameworkBundle\Controller\Controller;
use Symfony\Component\HttpFoundation\Response;

final class RedirectInController extends Controller
{
    public function index()
    {
        $this->redirect('some_url', Response::HTTP_NOT_FOUND);
    }
}

?>
