<?php

declare(strict_types=1);

use Rector\Config\RectorConfig;
use Rector\Doctrine\Collection31\Rector\MethodCall\CriteriaOrderToSortDirectionRector;

return RectorConfig::configure()
    ->withRules([CriteriaOrderToSortDirectionRector::class]);
