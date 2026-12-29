<?php

namespace Rector\Symfony\Tests\Symfony73\Rector\Class_\GetFiltersAndFunctionsToAsTwigAttributeRector\Fixture;

use Twig\Extension\AbstractExtension;
use Twig\TwigFilter;

final class SkipArrowFunctionWithExtraArgs extends AbstractExtension
{
    public function getFilters(): array
    {
        return [
            new TwigFilter('price_round', fn ($amount) => $this->formatPrice($amount, 0)),
        ];
    }

    public function formatPrice(float $amount, int $decimals = 2): string
    {
        return number_format($amount, $decimals);
    }
}
