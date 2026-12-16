<?php

declare(strict_types=1);

use ShipMonk\ComposerDependencyAnalyser\Config\Configuration;
use ShipMonk\ComposerDependencyAnalyser\Config\ErrorType;

return (new Configuration())
    // not autoloaded, so not detected from composer.json
    ->addPathToScan(__DIR__ . '/config', isDev: false)

    // cannot be required, rector-src itself requires this package
    ->ignoreErrorsOnPackage('rector/rector-src', [ErrorType::DEV_DEPENDENCY_IN_PROD])
    ->ignoreErrorsOnPackage('rector/rector-phpunit', [ErrorType::SHADOW_DEPENDENCY])

    // classes of the analysed project
    ->ignoreErrorsOnPackageAndPath('doctrine/collections', __DIR__ . '/rules/TypedCollections/Rector/Property/NarrowPropertyUnionToCollectionRector.php', [ErrorType::DEV_DEPENDENCY_IN_PROD])
    ->ignoreErrorsOnPackageAndPath('phpunit/phpunit', __DIR__ . '/rules/TypedCollections/Rector/Expression/RemoveAssertNotNullOnCollectionRector.php', [ErrorType::DEV_DEPENDENCY_IN_PROD])

    ->ignoreErrorsOnPath(__DIR__ . '/stubs', [ErrorType::SHADOW_DEPENDENCY])

    // non-existing class in test source
    ->ignoreUnknownClasses(['Some\Unknown\Builder']);
