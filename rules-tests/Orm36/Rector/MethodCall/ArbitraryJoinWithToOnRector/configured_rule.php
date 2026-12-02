<?php

declare(strict_types=1);

use Rector\Config\RectorConfig;
use Rector\Doctrine\Orm36\Rector\MethodCall\ArbitraryJoinWithToOnRector;

return RectorConfig::configure()
    ->withRules([ArbitraryJoinWithToOnRector::class]);
