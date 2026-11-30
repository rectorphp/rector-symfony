<?php

declare(strict_types=1);

namespace Rector\Symfony\Symfony82\Rector\Class_;

use PhpParser\Node;
use PhpParser\Node\Attribute;
use PhpParser\Node\AttributeGroup;
use PhpParser\Node\Name;
use PhpParser\Node\Name\FullyQualified;
use PhpParser\Node\Stmt\Class_;
use Rector\Php80\NodeAnalyzer\PhpAttributeAnalyzer;
use Rector\Rector\AbstractRector;
use Rector\RuleDoc\CodeSample\CodeSample;
use Rector\RuleDoc\RuleDefinition;
use Rector\Symfony\NodeManipulator\ClassManipulator;
use Rector\VersionBonding\Contract\ComposerPackageConstraintInterface;
use Rector\VersionBonding\ValueObject\ComposerPackageConstraint;

/**
 * @changelog https://github.com/symfony/symfony/blob/8.3/UPGRADE-8.2.md#frameworkbundle
 * @see \Rector\Symfony\Tests\Symfony82\Rector\Class_\RouteLoaderInterfaceToAttributeRector\RouteLoaderInterfaceToAttributeRectorTest
 */
final class RouteLoaderInterfaceToAttributeRector extends AbstractRector implements ComposerPackageConstraintInterface
{
    private const string ROUTE_LOADER_INTERFACE = 'Symfony\Bundle\FrameworkBundle\Routing\RouteLoaderInterface';

    private const string AS_ROUTE_LOADER_ATTRIBUTE = 'Symfony\Component\Routing\Attribute\AsRouteLoader';

    public function __construct(
        private readonly ClassManipulator $classManipulator,
        private readonly PhpAttributeAnalyzer $phpAttributeAnalyzer,
    ) {
    }

    public function provideComposerPackageConstraint(): ComposerPackageConstraint
    {
        return new ComposerPackageConstraint('symfony/framework-bundle', '>=8.2');
    }

    public function getRuleDefinition(): RuleDefinition
    {
        return new RuleDefinition(
            'Replace deprecated RouteLoaderInterface with #[AsRouteLoader] attribute',
            [
                new CodeSample(
                    <<<'CODE_SAMPLE'
use Symfony\Bundle\FrameworkBundle\Routing\RouteLoaderInterface;

final class SomeRouteLoader implements RouteLoaderInterface
{
}
CODE_SAMPLE
                    ,
                    <<<'CODE_SAMPLE'
use Symfony\Component\Routing\Attribute\AsRouteLoader;

#[AsRouteLoader]
final class SomeRouteLoader
{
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
        return [Class_::class];
    }

    /**
     * @param Class_ $node
     */
    public function refactor(Node $node): ?Class_
    {
        if (! $this->hasDirectImplements($node)) {
            return null;
        }

        $this->classManipulator->removeImplements($node, [self::ROUTE_LOADER_INTERFACE]);

        if (! $this->phpAttributeAnalyzer->hasPhpAttribute($node, self::AS_ROUTE_LOADER_ATTRIBUTE)) {
            $node->attrGroups[] = new AttributeGroup([
                new Attribute(new FullyQualified(self::AS_ROUTE_LOADER_ATTRIBUTE)),
            ]);
        }

        return $node;
    }

    private function hasDirectImplements(Class_ $class): bool
    {
        return array_any($class->implements, fn (Name $implement): bool => $this->isName($implement, self::ROUTE_LOADER_INTERFACE));
    }
}
