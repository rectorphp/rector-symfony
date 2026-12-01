<?php

use Symfony\Component\HttpFoundation\ExpressionRequestMatcher;
use Symfony\Component\HttpFoundation\RequestMatcher;

final class SkipRequestMatcherInstantiation
{
    public function run()
    {
        // ChainRequestMatcher and the new ExpressionRequestMatcher have different constructors
        return [new RequestMatcher('^/admin'), new ExpressionRequestMatcher('^/api')];
    }
}
