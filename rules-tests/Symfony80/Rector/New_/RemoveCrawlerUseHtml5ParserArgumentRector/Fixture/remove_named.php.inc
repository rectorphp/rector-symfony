<?php

namespace Rector\Symfony\Tests\Symfony80\Rector\New_\RemoveCrawlerUseHtml5ParserArgumentRector\Fixture;

use Symfony\Component\DomCrawler\Crawler;

final class RemoveNamed
{
    public function run(string $html): Crawler
    {
        return new Crawler($html, useHtml5Parser: false);
    }
}

?>
-----
<?php

namespace Rector\Symfony\Tests\Symfony80\Rector\New_\RemoveCrawlerUseHtml5ParserArgumentRector\Fixture;

use Symfony\Component\DomCrawler\Crawler;

final class RemoveNamed
{
    public function run(string $html): Crawler
    {
        return new Crawler($html);
    }
}

?>
