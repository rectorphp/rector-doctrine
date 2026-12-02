<?php

declare(strict_types=1);

use Rector\Config\RectorConfig;
use Rector\Doctrine\Dbal45\Rector\New_\ColumnTypeInstanceToTypeNameRector;

return static function (RectorConfig $rectorConfig): void {
    $rectorConfig->rule(ColumnTypeInstanceToTypeNameRector::class);
};
