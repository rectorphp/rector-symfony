<?php

namespace Rector\Symfony\Tests\CodeQuality\Rector\ClassMethod\ResponseReturnTypeControllerActionRector\Fixture;

use Symfony\Bundle\FrameworkBundle\Controller\AbstractController;
use Symfony\Component\Routing\Annotation\Route;

final class NewJsonResponseObject extends AbstractController
{
    /**
     * @Route()
     */
    public function jsonAction()
    {
        $jsonResponse = new \Symfony\Component\HttpFoundation\JsonResponse('');

        return $jsonResponse;
    }
}

?>
-----
<?php

namespace Rector\Symfony\Tests\CodeQuality\Rector\ClassMethod\ResponseReturnTypeControllerActionRector\Fixture;

use Symfony\Bundle\FrameworkBundle\Controller\AbstractController;
use Symfony\Component\HttpFoundation\JsonResponse;
use Symfony\Component\Routing\Annotation\Route;

final class NewJsonResponseObject extends AbstractController
{
    /**
     * @Route()
     */
    public function jsonAction(): JsonResponse
    {
        $jsonResponse = new \Symfony\Component\HttpFoundation\JsonResponse('');

        return $jsonResponse;
    }
}

?>
