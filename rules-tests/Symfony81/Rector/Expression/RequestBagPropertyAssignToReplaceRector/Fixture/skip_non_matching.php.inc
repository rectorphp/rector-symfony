<?php

namespace Rector\Symfony\Tests\Symfony81\Rector\Expression\RequestBagPropertyAssignToReplaceRector\Fixture;

use Symfony\Component\HttpFoundation\HeaderBag;
use Symfony\Component\HttpFoundation\InputBag;
use Symfony\Component\HttpFoundation\ParameterBag;
use Symfony\Component\HttpFoundation\Request;
use Symfony\Component\HttpFoundation\Response;
use Symfony\Component\HttpFoundation\ResponseHeaderBag;

final class SkipNonMatching
{
    public function run(Request $request, Response $response, InputBag $inputBag, \stdClass $object)
    {
        // variable, not a new bag
        $request->query = $inputBag;

        // other bag class than the property holds
        $request->query = new ParameterBag(['page' => 2]);

        // header bags replace() keeps cookies and cache-control state
        $request->headers = new HeaderBag(['X-Foo' => 'bar']);
        $response->headers = new ResponseHeaderBag(['X-Foo' => 'bar']);

        // assign used as a value
        $bag = $request->query = new InputBag(['page' => 2]);

        // not a Request
        $object->query = new InputBag(['page' => 2]);
    }
}
