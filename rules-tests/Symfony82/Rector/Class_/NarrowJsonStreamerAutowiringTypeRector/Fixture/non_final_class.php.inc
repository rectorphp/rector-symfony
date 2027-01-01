<?php

namespace Rector\Symfony\Tests\Symfony82\Rector\Class_\NarrowJsonStreamerAutowiringTypeRector\Fixture;

use Symfony\Bundle\FrameworkBundle\Controller\AbstractController;
use Symfony\Component\JsonStreamer\JsonStreamWriter;
use Symfony\Component\TypeInfo\Type;

class NonFinalClass extends AbstractController
{
    public function run(array $data, JsonStreamWriter $jsonStreamWriter): string
    {
        return (string) $jsonStreamWriter->write($data, Type::array());
    }
}

?>
-----
<?php

namespace Rector\Symfony\Tests\Symfony82\Rector\Class_\NarrowJsonStreamerAutowiringTypeRector\Fixture;

use Symfony\Bundle\FrameworkBundle\Controller\AbstractController;
use Symfony\Component\JsonStreamer\JsonStreamWriter;
use Symfony\Component\JsonStreamer\StreamWriterInterface;
use Symfony\Component\TypeInfo\Type;

class NonFinalClass extends AbstractController
{
    public function run(array $data, StreamWriterInterface $jsonStreamWriter): string
    {
        return (string) $jsonStreamWriter->write($data, Type::array());
    }
}

?>
