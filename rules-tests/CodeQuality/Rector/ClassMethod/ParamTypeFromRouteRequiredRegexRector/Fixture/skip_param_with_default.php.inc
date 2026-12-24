<?php

namespace Rector\Symfony\Tests\CodeQuality\Rector\ClassMethod\ParamTypeFromRouteRequiredRegexRector\Fixture;

use Symfony\Bundle\FrameworkBundle\Controller\Controller;
use Symfony\Component\Routing\Annotation\Route;

final class SkipParamWithDefault extends Controller
{
    #[Route('/list/{page}', requirements: ['page' => '\d+'])]
    public function listAction($page = '1')
    {
    }
}
