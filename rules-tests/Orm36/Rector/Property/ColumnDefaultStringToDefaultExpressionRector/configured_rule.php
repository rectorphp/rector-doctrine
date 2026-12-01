<?php

declare(strict_types=1);

use Rector\Config\RectorConfig;
use Rector\Doctrine\Orm36\Rector\Property\ColumnDefaultStringToDefaultExpressionRector;

return RectorConfig::configure()
    ->withRules([ColumnDefaultStringToDefaultExpressionRector::class]);
