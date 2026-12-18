<?php

namespace Rector\Symfony\Tests\CodeQuality\Rector\MethodCall\CanonicalResponseHeaderNameRector\Fixture;

use Symfony\Component\HttpFoundation\EventStreamResponse;
use Symfony\Component\HttpFoundation\Response;

final class SkipOtherConstructor
{
    public function run(Response $response, array $headers)
    {
        new EventStreamResponse(null, 200, ['connection' => 'close']);
        new Response('', 200, $headers);
        new Response('', 200, ['X-Request-Id' => 'abc', 'abc']);
        new \ArrayObject(['x-request-id' => 'abc']);
    }
}

?>
