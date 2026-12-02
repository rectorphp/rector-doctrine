<?php

declare(strict_types=1);

use Rector\Config\RectorConfig;
use Rector\Doctrine\Orm38\Rector\Class_\TypedExpressionToExpressionWithReturnTypeRector;

return RectorConfig::configure()
    ->withRules([TypedExpressionToExpressionWithReturnTypeRector::class]);
