<?php

namespace Rector\Symfony\Tests\Symfony82\Rector\Class_\NarrowJsonStreamerAutowiringTypeRector\Fixture;

use Symfony\Component\HttpKernel\Attribute\AsController;
use Symfony\Component\JsonStreamer\JsonStreamWriter;
use Symfony\Component\TypeInfo\Type;

#[AsController]
final class AsControllerMethodParam
{
    public function __invoke(array $data, JsonStreamWriter $jsonStreamWriter): string
    {
        return (string) $jsonStreamWriter->write($data, Type::array());
    }
}

?>
-----
<?php

namespace Rector\Symfony\Tests\Symfony82\Rector\Class_\NarrowJsonStreamerAutowiringTypeRector\Fixture;

use Symfony\Component\HttpKernel\Attribute\AsController;
use Symfony\Component\JsonStreamer\JsonStreamWriter;
use Symfony\Component\TypeInfo\Type;

#[AsController]
final class AsControllerMethodParam
{
    public function __invoke(array $data, \Symfony\Component\JsonStreamer\StreamWriterInterface $jsonStreamWriter): string
    {
        return (string) $jsonStreamWriter->write($data, Type::array());
    }
}

?>
