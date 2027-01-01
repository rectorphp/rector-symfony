<?php

namespace Rector\Symfony\Tests\Symfony82\Rector\Class_\NarrowJsonStreamerAutowiringTypeRector\Fixture;

use Symfony\Component\JsonStreamer\JsonStreamReader;
use Symfony\Component\JsonStreamer\JsonStreamWriter;
use Symfony\Component\TypeInfo\Type;

final class WriterAndReader
{
    public function __construct(
        private JsonStreamWriter $jsonStreamWriter,
        private JsonStreamReader $jsonStreamReader,
    ) {
    }

    public function roundTrip(array $data): mixed
    {
        $json = (string) $this->jsonStreamWriter->write($data, Type::array());

        return $this->jsonStreamReader->read($json, Type::array());
    }
}

?>
-----
<?php

namespace Rector\Symfony\Tests\Symfony82\Rector\Class_\NarrowJsonStreamerAutowiringTypeRector\Fixture;

use Symfony\Component\JsonStreamer\JsonStreamReader;
use Symfony\Component\JsonStreamer\JsonStreamWriter;
use Symfony\Component\JsonStreamer\StreamReaderInterface;
use Symfony\Component\JsonStreamer\StreamWriterInterface;
use Symfony\Component\TypeInfo\Type;

final class WriterAndReader
{
    public function __construct(
        private StreamWriterInterface $jsonStreamWriter,
        private StreamReaderInterface $jsonStreamReader,
    ) {
    }

    public function roundTrip(array $data): mixed
    {
        $json = (string) $this->jsonStreamWriter->write($data, Type::array());

        return $this->jsonStreamReader->read($json, Type::array());
    }
}

?>
