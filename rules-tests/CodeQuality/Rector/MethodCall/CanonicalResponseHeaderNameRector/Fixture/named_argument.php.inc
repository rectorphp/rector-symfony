<?php

namespace Rector\Symfony\Tests\CodeQuality\Rector\MethodCall\CanonicalResponseHeaderNameRector\Fixture;

use Symfony\Component\HttpFoundation\Response;

final class NamedArgument
{
    public function run(Response $response, array $headers)
    {
        $response->headers->set(values: 'abc', key: 'x-request-id');
    }
}

?>
-----
<?php

namespace Rector\Symfony\Tests\CodeQuality\Rector\MethodCall\CanonicalResponseHeaderNameRector\Fixture;

use Symfony\Component\HttpFoundation\Response;

final class NamedArgument
{
    public function run(Response $response, array $headers)
    {
        $response->headers->set(values: 'abc', key: 'X-Request-Id');
    }
}

?>
