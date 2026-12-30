<?php

namespace Rector\Symfony\Tests\Symfony82\Rector\Class_\NarrowJsonStreamerAutowiringTypeRector\Fixture;

use Symfony\Bundle\FrameworkBundle\Controller\AbstractController;
use Symfony\Component\DependencyInjection\Attribute\Target;
use Symfony\Component\JsonStreamer\JsonStreamWriter;
use Symfony\Component\TypeInfo\Type;

final class SkipMethodParamTargetAttribute extends AbstractController
{
    public function run(
        array $data,
        #[Target('json_streamer.stream_writer')]
        JsonStreamWriter $jsonStreamWriter,
    ): string {
        return (string) $jsonStreamWriter->write($data, Type::array());
    }
}
