<?php

declare(strict_types=1);

use Rector\Config\RectorConfig;
use Rector\Doctrine\Orm30\Rector\Expression\RemoveNoOpConfigurationMethodCallRector;

return RectorConfig::configure()
    ->withRules([RemoveNoOpConfigurationMethodCallRector::class]);
