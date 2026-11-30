<?php

namespace Rector\Symfony\Tests\Symfony80\Rector\MethodCall\RemoveBrowserUseHtml5ParserCallRector\Fixture;

use Symfony\Component\BrowserKit\AbstractBrowser;

final class RemoveStaticPropertyStatement
{
    private static AbstractBrowser $client;

    public function run(): void
    {
        static::$client->useHtml5Parser(false);
        static::$client->request('GET', '/');
    }
}

?>
-----
<?php

namespace Rector\Symfony\Tests\Symfony80\Rector\MethodCall\RemoveBrowserUseHtml5ParserCallRector\Fixture;

use Symfony\Component\BrowserKit\AbstractBrowser;

final class RemoveStaticPropertyStatement
{
    private static AbstractBrowser $client;

    public function run(): void
    {
        static::$client->request('GET', '/');
    }
}

?>
