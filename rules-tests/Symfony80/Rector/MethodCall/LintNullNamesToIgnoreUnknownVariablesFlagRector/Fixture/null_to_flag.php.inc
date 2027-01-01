<?php

namespace Rector\Symfony\Tests\Symfony80\Rector\MethodCall\LintNullNamesToIgnoreUnknownVariablesFlagRector\Fixture;

use Symfony\Component\ExpressionLanguage\ExpressionLanguage;

final class NullToFlag
{
    public function run(ExpressionLanguage $expressionLanguage, string $expression): void
    {
        $expressionLanguage->lint($expression, null);
    }
}

?>
-----
<?php

namespace Rector\Symfony\Tests\Symfony80\Rector\MethodCall\LintNullNamesToIgnoreUnknownVariablesFlagRector\Fixture;

use Symfony\Component\ExpressionLanguage\ExpressionLanguage;
use Symfony\Component\ExpressionLanguage\Parser;

final class NullToFlag
{
    public function run(ExpressionLanguage $expressionLanguage, string $expression): void
    {
        $expressionLanguage->lint($expression, [], Parser::IGNORE_UNKNOWN_VARIABLES);
    }
}

?>
