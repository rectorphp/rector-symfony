<?php

namespace Rector\Symfony\Tests\CodeQuality\Rector\MethodCall\CanonicalResponseHeaderNameRector\Fixture;

use Symfony\Component\HttpFoundation\BinaryFileResponse;
use Symfony\Component\HttpFoundation\JsonResponse;
use Symfony\Component\HttpFoundation\RedirectResponse;
use Symfony\Component\HttpFoundation\Response;
use Symfony\Component\HttpFoundation\StreamedResponse;

final class ResponseConstructor
{
    public function run(Response $response, array $headers)
    {
        new Response('', 200, ['x-request-id' => 'abc', 'ETag' => '"abc"']);
        new JsonResponse([], headers: ['x-request-id' => 'abc']);
        new RedirectResponse('/', 302, ['x-request-id' => 'abc']);
        new StreamedResponse(null, 200, ['x-request-id' => 'abc']);
        new BinaryFileResponse('file.txt', 200, ['x-request-id' => 'abc']);
    }
}

?>
-----
<?php

namespace Rector\Symfony\Tests\CodeQuality\Rector\MethodCall\CanonicalResponseHeaderNameRector\Fixture;

use Symfony\Component\HttpFoundation\BinaryFileResponse;
use Symfony\Component\HttpFoundation\JsonResponse;
use Symfony\Component\HttpFoundation\RedirectResponse;
use Symfony\Component\HttpFoundation\Response;
use Symfony\Component\HttpFoundation\StreamedResponse;

final class ResponseConstructor
{
    public function run(Response $response, array $headers)
    {
        new Response('', 200, ['X-Request-Id' => 'abc', 'ETag' => '"abc"']);
        new JsonResponse([], headers: ['X-Request-Id' => 'abc']);
        new RedirectResponse('/', 302, ['X-Request-Id' => 'abc']);
        new StreamedResponse(null, 200, ['X-Request-Id' => 'abc']);
        new BinaryFileResponse('file.txt', 200, ['X-Request-Id' => 'abc']);
    }
}

?>
