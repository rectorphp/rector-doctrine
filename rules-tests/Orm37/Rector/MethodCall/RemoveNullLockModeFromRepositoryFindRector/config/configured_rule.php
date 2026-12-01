<?php

declare(strict_types=1);

use Rector\Config\RectorConfig;
use Rector\Doctrine\Orm37\Rector\MethodCall\RemoveNullLockModeFromRepositoryFindRector;

return RectorConfig::configure()
    ->withRules([RemoveNullLockModeFromRepositoryFindRector::class]);
