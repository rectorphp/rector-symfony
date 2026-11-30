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

final class NullToFlag
{
    public function run(ExpressionLanguage $expressionLanguage, string $expression): void
    {
        $expressionLanguage->lint($expression, [], \Symfony\Component\ExpressionLanguage\Parser::IGNORE_UNKNOWN_VARIABLES);
    }
}

?>
