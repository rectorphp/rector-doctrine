<?php

declare(strict_types=1);

use Rector\Config\RectorConfig;
use Rector\Doctrine\Orm27\Rector\MethodCall\UseResultCacheToEnableResultCacheRector;

return RectorConfig::configure()
    ->withRules([UseResultCacheToEnableResultCacheRector::class]);
