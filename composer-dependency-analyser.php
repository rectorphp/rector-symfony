<?php

declare(strict_types=1);

use ShipMonk\ComposerDependencyAnalyser\Config\Configuration;
use ShipMonk\ComposerDependencyAnalyser\Config\ErrorType;

return (new Configuration())
    // not autoloaded, so not detected from composer.json
    ->addPathToScan(__DIR__ . '/config', isDev: false)

    // cannot be required, rector-src itself requires this package
    ->ignoreErrorsOnPackage('rector/rector-src', [ErrorType::DEV_DEPENDENCY_IN_PROD])
    ->ignoreErrorsOnPackage('rector/rector-doctrine', [ErrorType::SHADOW_DEPENDENCY])
    ->ignoreErrorsOnPackage('rector/rector-phpunit', [ErrorType::SHADOW_DEPENDENCY])

    // classes of the analysed project
    ->ignoreErrorsOnPackageAndPath('symfony/console', __DIR__ . '/rules/Symfony33/Rector/ClassConstFetch/ConsoleExceptionToErrorEventConstantRector.php', [ErrorType::DEV_DEPENDENCY_IN_PROD])
    ->ignoreErrorsOnPackageAndPath('symfony/validator', __DIR__ . '/rules/Symfony81/Rector/MethodCall/ConstraintValidatorValidateToValidateInContextRector.php', [ErrorType::DEV_DEPENDENCY_IN_PROD])

    // needs symfony/console at runtime
    ->ignoreErrorsOnPackageAndPath('symfony/console', __DIR__ . '/rules/Symfony42/Rector/New_/StringToArrayArgumentProcessRector.php', [ErrorType::DEV_DEPENDENCY_IN_PROD])

    ->ignoreErrorsOnPath(__DIR__ . '/stubs', [ErrorType::UNKNOWN_CLASS]);
