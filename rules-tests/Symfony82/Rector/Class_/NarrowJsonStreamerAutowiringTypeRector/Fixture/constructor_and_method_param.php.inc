<?php

namespace Rector\Symfony\Tests\Symfony82\Rector\Class_\NarrowJsonStreamerAutowiringTypeRector\Fixture;

use Symfony\Bundle\FrameworkBundle\Controller\AbstractController;
use Symfony\Component\JsonStreamer\JsonStreamWriter;
use Symfony\Component\TypeInfo\Type;

final class ConstructorAndMethodParam extends AbstractController
{
    public function __construct(
        private JsonStreamWriter $promotedWriter,
    ) {
    }

    public function first(array $data): string
    {
        return (string) $this->promotedWriter->write($data, Type::array());
    }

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
use Symfony\Component\TypeInfo\Type;

final class ConstructorAndMethodParam extends AbstractController
{
    public function __construct(
        private \Symfony\Component\JsonStreamer\StreamWriterInterface $promotedWriter,
    ) {
    }

    public function first(array $data): string
    {
        return (string) $this->promotedWriter->write($data, Type::array());
    }

    public function run(array $data, \Symfony\Component\JsonStreamer\StreamWriterInterface $jsonStreamWriter): string
    {
        return (string) $jsonStreamWriter->write($data, Type::array());
    }
}

?>
