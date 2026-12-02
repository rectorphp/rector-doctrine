<?php

declare(strict_types=1);

use Rector\Config\RectorConfig;
use Rector\Doctrine\Dbal34\Rector\MethodCall\DateIntervalIntToNumericStringRector;

return static function (RectorConfig $rectorConfig): void {
    $rectorConfig->rule(DateIntervalIntToNumericStringRector::class);
};
