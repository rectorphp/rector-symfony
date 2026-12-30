<?php

namespace Rector\Symfony\Tests\Symfony82\Rector\Class_\NarrowJsonStreamerAutowiringTypeRector\Fixture;

use Symfony\Bundle\FrameworkBundle\Controller\AbstractController;
use Symfony\Component\JsonStreamer\JsonStreamWriter;
use Symfony\Component\TypeInfo\Type;

class FinalMethodParam extends AbstractController
{
    final public function run(array $data, JsonStreamWriter $jsonStreamWriter): string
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

class FinalMethodParam extends AbstractController
{
    final public function run(array $data, \Symfony\Component\JsonStreamer\StreamWriterInterface $jsonStreamWriter): string
    {
        return (string) $jsonStreamWriter->write($data, Type::array());
    }
}

?>
