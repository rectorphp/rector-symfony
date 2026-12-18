<?php

namespace Rector\Symfony\Tests\CodeQuality\Rector\MethodCall\CanonicalResponseHeaderNameRector\Fixture;

use Symfony\Component\HttpFoundation\JsonResponse;
use Symfony\Component\HttpFoundation\Response;
use Symfony\Component\HttpFoundation\ResponseHeaderBag;

final class LowercaseName
{
    public function run(Response $response, JsonResponse $jsonResponse, ResponseHeaderBag $headers)
    {
        $response->headers->set('x-request-id', 'abc');
        $response->headers->set('cache-control', 'no-store', false);
        $jsonResponse->headers->set("content-type", 'application/problem+json');
        $headers->set('vary', 'Accept');
    }
}

?>
-----
<?php

namespace Rector\Symfony\Tests\CodeQuality\Rector\MethodCall\CanonicalResponseHeaderNameRector\Fixture;

use Symfony\Component\HttpFoundation\JsonResponse;
use Symfony\Component\HttpFoundation\Response;
use Symfony\Component\HttpFoundation\ResponseHeaderBag;

final class LowercaseName
{
    public function run(Response $response, JsonResponse $jsonResponse, ResponseHeaderBag $headers)
    {
        $response->headers->set('X-Request-Id', 'abc');
        $response->headers->set('Cache-Control', 'no-store', false);
        $jsonResponse->headers->set("Content-Type", 'application/problem+json');
        $headers->set('Vary', 'Accept');
    }
}

?>
