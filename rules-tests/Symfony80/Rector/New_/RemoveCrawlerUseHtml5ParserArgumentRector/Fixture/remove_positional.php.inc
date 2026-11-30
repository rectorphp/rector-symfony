<?php

namespace Rector\Symfony\Tests\Symfony80\Rector\New_\RemoveCrawlerUseHtml5ParserArgumentRector\Fixture;

use Symfony\Component\DomCrawler\Crawler;

final class RemovePositional
{
    public function run(string $html): Crawler
    {
        return new Crawler($html, 'https://example.com', null, false);
    }
}

?>
-----
<?php

namespace Rector\Symfony\Tests\Symfony80\Rector\New_\RemoveCrawlerUseHtml5ParserArgumentRector\Fixture;

use Symfony\Component\DomCrawler\Crawler;

final class RemovePositional
{
    public function run(string $html): Crawler
    {
        return new Crawler($html, 'https://example.com', null);
    }
}

?>
