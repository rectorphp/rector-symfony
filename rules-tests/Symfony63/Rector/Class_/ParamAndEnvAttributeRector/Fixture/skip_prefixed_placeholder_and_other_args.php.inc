<?php

namespace Rector\Symfony\Tests\Symfony63\Rector\Class_\ParamAndEnvAttributeRector\Fixture;

use Symfony\Component\DependencyInjection\Attribute\Autowire;

final class SkipPrefixedPlaceholderAndOtherArgs
{
    public function __construct(
        #[Autowire('/var/cache/%kernel.environment%')]
        string $cacheDir,
        #[Autowire(expression: '%kernel.debug%')]
        bool $debugMode,
    ) {
    }
}
