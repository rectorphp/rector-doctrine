<?php

declare(strict_types=1);

use Rector\Config\RectorConfig;
use Rector\Doctrine\Odm21\Rector\Attribute\MappingTypeDeprecatedNameRector;

return static function (RectorConfig $rectorConfig): void {
    $rectorConfig->rule(MappingTypeDeprecatedNameRector::class);
};
