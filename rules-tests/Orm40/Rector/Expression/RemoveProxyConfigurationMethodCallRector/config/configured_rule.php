<?php

declare(strict_types=1);

use Rector\Config\RectorConfig;
use Rector\Doctrine\Orm40\Rector\Expression\RemoveProxyConfigurationMethodCallRector;

return RectorConfig::configure()
    ->withRules([RemoveProxyConfigurationMethodCallRector::class]);
