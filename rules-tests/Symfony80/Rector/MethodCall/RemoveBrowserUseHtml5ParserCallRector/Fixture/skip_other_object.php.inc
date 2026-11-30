<?php

namespace Rector\Symfony\Tests\Symfony80\Rector\MethodCall\RemoveBrowserUseHtml5ParserCallRector\Fixture;

final class SkipOtherObject
{
    public function run(\stdClass $client): void
    {
        $client->useHtml5Parser(false);
    }
}
