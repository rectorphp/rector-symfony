<?php

namespace Rector\Symfony\Tests\Symfony82\Rector\Class_\NarrowJsonStreamerAutowiringTypeRector\Fixture;

use Symfony\Component\JsonStreamer\JsonStreamWriter;

final class SkipOtherUsage
{
    public function __construct(
        private JsonStreamWriter $jsonStreamWriter,
    ) {
    }

    public function getWriter(): JsonStreamWriter
    {
        return $this->jsonStreamWriter;
    }
}
