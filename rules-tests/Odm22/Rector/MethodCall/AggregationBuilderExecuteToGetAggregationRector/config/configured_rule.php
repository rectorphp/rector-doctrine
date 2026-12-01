<?php

declare(strict_types=1);

use Rector\Config\RectorConfig;
use Rector\Doctrine\Odm22\Rector\MethodCall\AggregationBuilderExecuteToGetAggregationRector;

return static function (RectorConfig $rectorConfig): void {
    $rectorConfig->rule(AggregationBuilderExecuteToGetAggregationRector::class);
};
