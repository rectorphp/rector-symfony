<?php

declare(strict_types=1);

namespace Rector\Symfony\CodeQuality\Rector\MethodCall;

use PhpParser\Node;
use PhpParser\Node\Expr\MethodCall;
use PhpParser\Node\Identifier;
use PhpParser\Node\Scalar\String_;
use PHPStan\Type\ObjectType;
use Rector\Rector\AbstractRector;
use Rector\RuleDoc\CodeSample\CodeSample;
use Rector\RuleDoc\RuleDefinition;
use Rector\Symfony\Enum\SymfonyClass;

/**
 * @see \Rector\Symfony\Tests\CodeQuality\Rector\MethodCall\CanonicalResponseHeaderNameRector\CanonicalResponseHeaderNameRectorTest
 */
final class CanonicalResponseHeaderNameRector extends AbstractRector
{
    /**
     * Lowercase HTTP token characters, see RFC 9110 section 5.6.2
     */
    private const string LOWERCASE_TOKEN_REGEX = '#^[a-z0-9!\#$%&\'*+.^_`|~-]+$#';

    public function getRuleDefinition(): RuleDefinition
    {
        return new RuleDefinition(
            'Change lowercase response header names to their canonical form, which saves a conversion on SAPIs such as FrankenPHP',
            [
                new CodeSample(
                    <<<'CODE_SAMPLE'
use Symfony\Component\HttpFoundation\Response;

final class SomeController
{
    public function run(Response $response)
    {
        $response->headers->set('x-request-id', 'abc');
    }
}
CODE_SAMPLE
                    ,
                    <<<'CODE_SAMPLE'
use Symfony\Component\HttpFoundation\Response;

final class SomeController
{
    public function run(Response $response)
    {
        $response->headers->set('X-Request-Id', 'abc');
    }
}
CODE_SAMPLE
                ),
            ]
        );
    }

    /**
     * @return array<class-string<Node>>
     */
    public function getNodeTypes(): array
    {
        return [MethodCall::class];
    }

    /**
     * @param MethodCall $node
     */
    public function refactor(Node $node): ?Node
    {
        if ($node->isPartialFunctionApplication()) {
            return null;
        }

        if (! $this->isName($node->name, 'set')) {
            return null;
        }

        $args = $node->getArgs();
        if (! isset($args[0]) || $args[0]->name instanceof Identifier) {
            return null;
        }

        $name = $args[0]->value;
        if (! $name instanceof String_) {
            return null;
        }

        if (preg_match(self::LOWERCASE_TOKEN_REGEX, $name->value) !== 1) {
            return null;
        }

        $canonicalName = ucwords($name->value, '-');
        if ($canonicalName === $name->value) {
            return null;
        }

        if (! $this->isObjectType($node->var, new ObjectType(SymfonyClass::RESPONSE_HEADER_BAG))) {
            return null;
        }

        $name->value = $canonicalName;

        return $node;
    }
}
