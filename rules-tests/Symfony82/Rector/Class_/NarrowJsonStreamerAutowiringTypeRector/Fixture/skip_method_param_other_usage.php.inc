<?php

namespace Rector\Symfony\Tests\Symfony82\Rector\Class_\NarrowJsonStreamerAutowiringTypeRector\Fixture;

use Symfony\Component\JsonStreamer\JsonStreamWriter;

final class SkipMethodParamOtherUsage
{
    public function getWriter(JsonStreamWriter $jsonStreamWriter): JsonStreamWriter
    {
        return $jsonStreamWriter;
    }
}
