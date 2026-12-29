<?php

namespace Rector\Symfony\Tests\Symfony30\Rector\ClassMethod\GetRequestRector\Fixture;

use Symfony\Bundle\FrameworkBundle\Controller\Controller;
use Symfony\Component\Routing\Annotation\Route;

class SkipVariadicOrOptionalParam extends Controller
{
    /**
     * @Route("/list")
     */
    public function listAction(string ...$tags)
    {
        return $this->getRequest()->get('x');
    }

    /**
     * @Route("/show")
     */
    public function showAction($page = 1)
    {
        return $this->getRequest()->get('x');
    }
}
