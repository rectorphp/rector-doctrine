<?php

declare(strict_types=1);

use Rector\Config\RectorConfig;
use Rector\Doctrine\Odm21\Rector\Class_\IdGeneratorParentToInterfaceRector;

return static function (RectorConfig $rectorConfig): void {
    $rectorConfig->rule(IdGeneratorParentToInterfaceRector::class);
};
