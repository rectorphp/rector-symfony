<?php

namespace Rector\Symfony\Tests\Symfony80\Rector\MethodCall\RemoveBrowserUseHtml5ParserCallRector\Fixture;

use Symfony\Component\BrowserKit\AbstractBrowser;

final class UnwrapChain
{
    public function run(AbstractBrowser $client)
    {
        return $client->useHtml5Parser(false)->request('GET', '/');
    }

    public function create(): void
    {
        $this->createClient()->useHtml5Parser(false);
    }

    private function createClient(): AbstractBrowser
    {
    }
}

?>
-----
<?php

namespace Rector\Symfony\Tests\Symfony80\Rector\MethodCall\RemoveBrowserUseHtml5ParserCallRector\Fixture;

use Symfony\Component\BrowserKit\AbstractBrowser;

final class UnwrapChain
{
    public function run(AbstractBrowser $client)
    {
        return $client->request('GET', '/');
    }

    public function create(): void
    {
        $this->createClient();
    }

    private function createClient(): AbstractBrowser
    {
    }
}

?>
