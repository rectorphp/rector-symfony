<?php

namespace Rector\Symfony\Tests\Symfony82\Rector\Class_\NarrowJsonStreamerAutowiringTypeRector\Fixture;

use Symfony\Bundle\FrameworkBundle\Controller\AbstractController;
use Symfony\Component\JsonStreamer\JsonStreamReader;
use Symfony\Component\JsonStreamer\JsonStreamWriter;
use Symfony\Component\TypeInfo\Type;

final class ControllerMethodParam extends AbstractController
{
    public function roundTrip(
        array $data,
        JsonStreamWriter $jsonStreamWriter,
        JsonStreamReader $jsonStreamReader,
    ): mixed {
        $json = (string) $jsonStreamWriter->write($data, Type::array());

        return $jsonStreamReader->read($json, Type::array());
    }
}

?>
-----
<?php

namespace Rector\Symfony\Tests\Symfony82\Rector\Class_\NarrowJsonStreamerAutowiringTypeRector\Fixture;

use Symfony\Bundle\FrameworkBundle\Controller\AbstractController;
use Symfony\Component\JsonStreamer\JsonStreamReader;
use Symfony\Component\JsonStreamer\JsonStreamWriter;
use Symfony\Component\JsonStreamer\StreamReaderInterface;
use Symfony\Component\JsonStreamer\StreamWriterInterface;
use Symfony\Component\TypeInfo\Type;

final class ControllerMethodParam extends AbstractController
{
    public function roundTrip(
        array $data,
        StreamWriterInterface $jsonStreamWriter,
        StreamReaderInterface $jsonStreamReader,
    ): mixed {
        $json = (string) $jsonStreamWriter->write($data, Type::array());

        return $jsonStreamReader->read($json, Type::array());
    }
}

?>
