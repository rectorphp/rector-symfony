<?php

namespace Rector\Symfony\Tests\Symfony30\Rector\ClassMethod\GetRequestRector\Fixture;

use Symfony\Bundle\FrameworkBundle\Controller\Controller;
use Symfony\Component\Routing\Annotation\Route;

final class ClassWithUntypedRequestParam extends Controller
{
    /**
     * @Route("/some-action", name="some_action")
     */
    public function someAction($request)
    {
        return $this->getRequest()->getSomething();
    }
}

?>
-----
<?php

namespace Rector\Symfony\Tests\Symfony30\Rector\ClassMethod\GetRequestRector\Fixture;

use Symfony\Bundle\FrameworkBundle\Controller\Controller;
use Symfony\Component\HttpFoundation\Request;
use Symfony\Component\Routing\Annotation\Route;

final class ClassWithUntypedRequestParam extends Controller
{
    /**
     * @Route("/some-action", name="some_action")
     */
    public function someAction(Request $request)
    {
        return $request->getSomething();
    }
}

?>
