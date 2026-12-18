<?php

namespace Rector\Symfony\Tests\CodeQuality\Rector\MethodCall\CanonicalResponseHeaderNameRector\Fixture;

use Symfony\Component\HttpFoundation\HeaderBag;
use Symfony\Component\HttpFoundation\ParameterBag;
use Symfony\Component\HttpFoundation\Request;
use Symfony\Component\HttpFoundation\Response;

final class SkipNotResponseHeaderBag
{
    public function run(Request $request, HeaderBag $headerBag, ParameterBag $parameterBag, Response $response, string $name)
    {
        $request->headers->set('x-request-id', 'abc');
        $headerBag->set('x-request-id', 'abc');
        $parameterBag->set('x-request-id', 'abc');
        $response->headers->get('x-request-id');
        $response->headers->set('ETag', '"abc"');
        $response->headers->set('X-Request-Id', 'abc');
        $response->headers->set($name, 'abc');
        $response->headers->set('x request id', 'abc');
        $response->headers->set(values: 'abc', key: 'x-request-id');
    }
}

?>
