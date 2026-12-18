<?php

namespace Rector\Symfony\Tests\CodeQuality\Rector\MethodCall\CanonicalResponseHeaderNameRector\Fixture;

use Symfony\Component\HttpFoundation\Response;

final class AddHeaders
{
    public function run(Response $response, array $headers)
    {
        $response->headers->add([
            'x-request-id' => 'abc',
            'ETag' => '"abc"',
            ...$headers,
        ]);
    }
}

?>
-----
<?php

namespace Rector\Symfony\Tests\CodeQuality\Rector\MethodCall\CanonicalResponseHeaderNameRector\Fixture;

use Symfony\Component\HttpFoundation\Response;

final class AddHeaders
{
    public function run(Response $response, array $headers)
    {
        $response->headers->add([
            'X-Request-Id' => 'abc',
            'ETag' => '"abc"',
            ...$headers,
        ]);
    }
}

?>
