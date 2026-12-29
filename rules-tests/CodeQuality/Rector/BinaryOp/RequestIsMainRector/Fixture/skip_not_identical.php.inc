<?php

namespace Rector\Symfony\Tests\CodeQuality\Rector\BinaryOp\RequestIsMainRector\Fixture;

use Symfony\Component\HttpFoundation\Request;
use Symfony\Component\HttpKernel\HttpKernel;

final class SkipNotIdentical
{
    public function index(Request $request)
    {
        return $request->getRequestType() !== HttpKernel::MAIN_REQUEST;
    }
}
