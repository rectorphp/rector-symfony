<?php

namespace Rector\Symfony\Tests\CodeQuality\Rector\BinaryOp\ResponseStatusCodeRector\Fixture;

use Symfony\Bundle\FrameworkBundle\Client;
use PHPUnit\Framework\TestCase;

class TestAssertEquals extends TestCase
{
    /** @var Client */
    protected $client;

    public function index()
    {
        $this->assertEquals(
            200,
            $this->client->getResponse()
                ->getStatusCode()

        );
    }
}

?>
-----
<?php

namespace Rector\Symfony\Tests\CodeQuality\Rector\BinaryOp\ResponseStatusCodeRector\Fixture;

use Symfony\Bundle\FrameworkBundle\Client;
use PHPUnit\Framework\TestCase;
use Symfony\Component\HttpFoundation\Response;

class TestAssertEquals extends TestCase
{
    /** @var Client */
    protected $client;

    public function index()
    {
        $this->assertEquals(
            Response::HTTP_OK,
            $this->client->getResponse()
                ->getStatusCode()

        );
    }
}

?>
