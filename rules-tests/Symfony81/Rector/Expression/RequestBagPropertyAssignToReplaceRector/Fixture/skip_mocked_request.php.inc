<?php

namespace Rector\Symfony\Tests\Symfony81\Rector\Expression\RequestBagPropertyAssignToReplaceRector\Fixture;

use PHPUnit\Framework\TestCase;
use Symfony\Component\HttpFoundation\ParameterBag;
use Symfony\Component\HttpFoundation\Request;

final class SkipMockedRequest extends TestCase
{
    public function test(): void
    {
        $request = $this->createMock(Request::class);
        $request->attributes = new ParameterBag();

        $stubRequest = $this->createStub(Request::class);
        $stubRequest->attributes = new ParameterBag(['_route' => 'login']);
    }
}
