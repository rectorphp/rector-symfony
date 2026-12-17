<?php

declare(strict_types=1);

namespace Rector\Symfony\Symfony52\Rector\Attribute;

use PhpParser\Node;
use PhpParser\Node\Arg;
use PhpParser\Node\Attribute;
use PhpParser\Node\Identifier;
use PhpParser\Node\Scalar\String_;
use Rector\Rector\AbstractRector;
use Rector\RuleDoc\CodeSample\CodeSample;
use Rector\RuleDoc\RuleDefinition;
use Rector\VersionBonding\Contract\ComposerPackageConstraintInterface;
use Rector\VersionBonding\ValueObject\ComposerPackageConstraint;

/**
 * @see \Rector\Symfony\Tests\Symfony52\Rector\Attribute\IpVersionToConstantRector\IpVersionToConstantRectorTest
 */
final class IpVersionToConstantRector extends AbstractRector implements ComposerPackageConstraintInterface
{
    private const string IP_CLASS = 'Symfony\\Component\\Validator\\Constraints\\Ip';

    public function provideComposerPackageConstraint(): ComposerPackageConstraint
    {
        return new ComposerPackageConstraint('symfony/validator', '>=5.2');
    }

    public function getRuleDefinition(): RuleDefinition
    {
        return new RuleDefinition('Replace the version string in #[Ip] attribute with the matching Ip constant', [
            new CodeSample(
                <<<'CODE_SAMPLE'
use Symfony\Component\Validator\Constraints as Assert;

#[Assert\Ip(version: 'all')]
final class SomeClass
{
}
CODE_SAMPLE
                ,
                <<<'CODE_SAMPLE'
use Symfony\Component\Validator\Constraints as Assert;

#[Assert\Ip(version: Assert\Ip::ALL)]
final class SomeClass
{
}
CODE_SAMPLE
            ),
        ]);
    }

    /**
     * @return array<class-string<Node>>
     */
    public function getNodeTypes(): array
    {
        return [Attribute::class];
    }

    /**
     * @param Attribute $node
     */
    public function refactor(Node $node): ?Node
    {
        if (! $this->isName($node->name, self::IP_CLASS)) {
            return null;
        }

        foreach ($node->args as $arg) {
            if (! $arg instanceof Arg || ! $arg->name instanceof Identifier || ! $this->isName($arg->name, 'version')) {
                continue;
            }

            if (! $arg->value instanceof String_) {
                return null;
            }

            $constantName = match ($arg->value->value) {
                'all' => 'ALL',
                '4' => 'V4',
                '6' => 'V6',
                default => null,
            };

            if ($constantName === null) {
                return null;
            }

            $arg->value = $this->nodeFactory->createClassConstFetch(self::IP_CLASS, $constantName);

            return $node;
        }

        return null;
    }
}
