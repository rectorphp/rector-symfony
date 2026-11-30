<?php

namespace Rector\Symfony\Tests\Symfony80\Rector\New_\MastermindsParserToNativeParserRector\Fixture;

use Symfony\Component\HtmlSanitizer\Parser\MastermindsParser;

final class SkipWithOptions
{
    public function run()
    {
        return new MastermindsParser(['disable_html_ns' => true]);
    }
}
