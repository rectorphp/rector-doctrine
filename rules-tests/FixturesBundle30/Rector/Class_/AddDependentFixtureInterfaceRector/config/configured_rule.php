<?php

declare(strict_types=1);

use Rector\Config\RectorConfig;
use Rector\Doctrine\FixturesBundle30\Rector\Class_\AddDependentFixtureInterfaceRector;

return static function (RectorConfig $rectorConfig): void {
    $rectorConfig->rule(AddDependentFixtureInterfaceRector::class);
};
