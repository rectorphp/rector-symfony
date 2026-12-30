<?php

namespace Rector\Symfony\Tests\Symfony82\Rector\Class_\NarrowJsonStreamerAutowiringTypeRector\Fixture;

use Symfony\Bundle\FrameworkBundle\Controller\AbstractController;
use Symfony\Component\JsonStreamer\JsonStreamWriter;

final class SkipMethodParamOtherUsage extends AbstractController
{
    public function getWriter(JsonStreamWriter $jsonStreamWriter): JsonStreamWriter
    {
        return $jsonStreamWriter;
    }
}
