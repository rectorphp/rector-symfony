<?php

namespace Rector\Symfony\Tests\Symfony80\Rector\MethodCall\LintNullNamesToIgnoreUnknownVariablesFlagRector\Fixture;

use Symfony\Component\ExpressionLanguage\ExpressionLanguage;

final class SkipArrayNames
{
    public function run(ExpressionLanguage $expressionLanguage, string $expression): void
    {
        $expressionLanguage->lint($expression, ['foo']);
        $expressionLanguage->lint($expression, null, 2);
    }
}
