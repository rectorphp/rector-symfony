<?php

namespace Rector\Symfony\Tests\Symfony82\Rector\Class_\NarrowJsonStreamerAutowiringTypeRector\Fixture;

use Symfony\Bundle\FrameworkBundle\Controller\AbstractController;
use Symfony\Component\JsonStreamer\JsonStreamWriter;

abstract class SkipAbstractMethod extends AbstractController
{
    abstract public function write(JsonStreamWriter $jsonStreamWriter): string;
}
