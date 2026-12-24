<?php

namespace Rector\Symfony\Tests\CodeQuality\Rector\ClassMethod\ResponseReturnTypeControllerActionRector\Fixture;

use Symfony\Bundle\FrameworkBundle\Controller\AbstractController;
use Symfony\Component\Routing\Annotation\Route;

final class SkipNotEveryPathReturns extends AbstractController
{
    #[Route]
    public function detail($id)
    {
        if ($id) {
            return $this->render('some_template');
        }
    }

    #[Route]
    public function redirectDetail($id)
    {
        if ($id) {
            return $this->redirectToRoute('some_route');
        }
    }
}
