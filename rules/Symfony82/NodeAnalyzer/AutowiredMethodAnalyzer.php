<?php

declare(strict_types=1);

namespace Rector\Symfony\Symfony82\NodeAnalyzer;

use PhpParser\Node\Stmt\Class_;
use PhpParser\Node\Stmt\ClassMethod;
use Rector\NodeNameResolver\NodeNameResolver;
use Rector\Php80\NodeAnalyzer\PhpAttributeAnalyzer;
use Rector\Symfony\Bridge\NodeAnalyzer\ControllerMethodAnalyzer;
use Rector\Symfony\Enum\SymfonyAnnotation;
use Rector\Symfony\Enum\SymfonyAttribute;
use Rector\ValueObject\MethodName;

/**
 * Checks a method is a constructor or a controller action, as Symfony autowires params of both
 *
 * @see \Rector\Symfony\Tests\Symfony82\NodeAnalyzer\AutowiredMethodAnalyzerTest
 */
final readonly class AutowiredMethodAnalyzer
{
    public function __construct(
        private NodeNameResolver $nodeNameResolver,
        private ControllerMethodAnalyzer $controllerMethodAnalyzer,
        private PhpAttributeAnalyzer $phpAttributeAnalyzer
    ) {
    }

    public function isAutowired(Class_ $class, ClassMethod $classMethod): bool
    {
        if ($classMethod->isAbstract()) {
            return false;
        }

        if ($this->nodeNameResolver->isName($classMethod, MethodName::CONSTRUCT)) {
            return true;
        }

        return $this->isControllerAction($class, $classMethod);
    }

    private function isControllerAction(Class_ $class, ClassMethod $classMethod): bool
    {
        if ($this->controllerMethodAnalyzer->isAction($classMethod)) {
            return true;
        }

        if (! $classMethod->isPublic() || $classMethod->isStatic()) {
            return false;
        }

        // controllers without a parent class
        $routeAttributes = [SymfonyAttribute::ROUTE, SymfonyAnnotation::ROUTE];
        if ($this->phpAttributeAnalyzer->hasPhpAttributes($classMethod, $routeAttributes)) {
            return true;
        }

        return $this->phpAttributeAnalyzer->hasPhpAttributes(
            $class,
            [SymfonyAttribute::AS_CONTROLLER, ...$routeAttributes]
        );
    }
}
