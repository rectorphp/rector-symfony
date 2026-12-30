<?php

namespace Rector\Symfony\Tests\Symfony82\Rector\Class_\NarrowJsonStreamerAutowiringTypeRector\Fixture;

use Symfony\Component\JsonStreamer\JsonStreamWriter;

abstract class SkipAbstractMethod
{
    abstract public function write(JsonStreamWriter $jsonStreamWriter): string;
}
