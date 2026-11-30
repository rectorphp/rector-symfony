<?php

namespace Rector\Symfony\Tests\Symfony80\Rector\MethodCall\RemoveBrowserUseHtml5ParserCallRector\Fixture;

use Symfony\Component\BrowserKit\AbstractBrowser;

final class RemoveStatement
{
    public function run(AbstractBrowser $client): void
    {
        $client->useHtml5Parser(false);
        $client->request('GET', '/');
    }
}

?>
-----
<?php

namespace Rector\Symfony\Tests\Symfony80\Rector\MethodCall\RemoveBrowserUseHtml5ParserCallRector\Fixture;

use Symfony\Component\BrowserKit\AbstractBrowser;

final class RemoveStatement
{
    public function run(AbstractBrowser $client): void
    {
        $client->request('GET', '/');
    }
}

?>
