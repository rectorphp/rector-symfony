<?php

namespace Rector\Symfony\Tests\Symfony73\Rector\Class_\GetFiltersAndFunctionsToAsTwigAttributeRector\Fixture;

use Twig\Extension\AbstractExtension;
use Twig\TwigFilter;

final class SkipOptionsConstant extends AbstractExtension
{
    private const OPTIONS = ['is_safe' => ['html']];

    public function getFilters(): array
    {
        return [
            new TwigFilter('highlight', [$this, 'highlight'], self::OPTIONS),
        ];
    }

    public function highlight(string $value): string
    {
        return $value;
    }
}
