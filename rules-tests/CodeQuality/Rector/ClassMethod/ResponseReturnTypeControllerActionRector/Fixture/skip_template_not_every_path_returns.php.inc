<?php

namespace Rector\Symfony\Tests\CodeQuality\Rector\ClassMethod\ResponseReturnTypeControllerActionRector\Fixture;

use Symfony\Bundle\FrameworkBundle\Controller\AbstractController;
use Symfony\Component\Routing\Annotation\Route;
use Sensio\Bundle\FrameworkExtraBundle\Configuration\Template;

final class SkipTemplateNotEveryPathReturns extends AbstractController
{
    #[Route]
    #[Template]
    public function testDetail($id)
    {
        if ($id) {
            return [];
        }
    }
}
