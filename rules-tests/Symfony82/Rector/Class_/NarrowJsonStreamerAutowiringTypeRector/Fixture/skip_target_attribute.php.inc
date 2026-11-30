<?php

namespace Rector\Symfony\Tests\Symfony82\Rector\Class_\NarrowJsonStreamerAutowiringTypeRector\Fixture;

use Symfony\Component\DependencyInjection\Attribute\Target;
use Symfony\Component\JsonStreamer\JsonStreamReader;
use Symfony\Component\TypeInfo\Type;

final class SkipTargetAttribute
{
    public function __construct(
        #[Target('json_streamer.stream_reader')]
        private JsonStreamReader $jsonStreamReader,
    ) {
    }

    public function read(string $json): mixed
    {
        return $this->jsonStreamReader->read($json, Type::array());
    }
}
