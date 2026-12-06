<?php

namespace Rector\Symfony\Tests\Symfony43\Rector\MethodCall\ConvertRenderTemplateShortNotationToBundleSyntaxRector\Fixture;

use Symfony\Bundle\FrameworkBundle\Controller\Controller;

class SkipFirstClassCallable extends Controller
{
    function indexAction()
    {
        $renderView = $this->renderView(...);
    }
}
