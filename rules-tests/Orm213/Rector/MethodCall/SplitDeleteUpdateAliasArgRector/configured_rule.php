<?php

declare(strict_types=1);

use Rector\Config\RectorConfig;
use Rector\Doctrine\Orm213\Rector\MethodCall\SplitDeleteUpdateAliasArgRector;

return RectorConfig::configure()
    ->withRules([SplitDeleteUpdateAliasArgRector::class]);
