<?php

declare(strict_types=1);

use Rector\Config\RectorConfig;
use Rector\Doctrine\Collection17\Rector\MethodCall\CriteriaFirstResultNullToZeroRector;

return RectorConfig::configure()
    ->withRules([CriteriaFirstResultNullToZeroRector::class]);
