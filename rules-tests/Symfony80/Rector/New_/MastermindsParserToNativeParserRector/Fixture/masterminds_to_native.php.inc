<?php

namespace Rector\Symfony\Tests\Symfony80\Rector\New_\MastermindsParserToNativeParserRector\Fixture;

use Symfony\Component\HtmlSanitizer\Parser\MastermindsParser;

final class MastermindsToNative
{
    public function run()
    {
        return new MastermindsParser();
    }
}

?>
-----
<?php

namespace Rector\Symfony\Tests\Symfony80\Rector\New_\MastermindsParserToNativeParserRector\Fixture;

use Symfony\Component\HtmlSanitizer\Parser\MastermindsParser;

final class MastermindsToNative
{
    public function run()
    {
        return new \Symfony\Component\HtmlSanitizer\Parser\NativeParser();
    }
}

?>
