<?php

declare(strict_types=1);

use Rector\Config\RectorConfig;
use Rector\Doctrine\Orm210\Rector\Expression\TransactionalToWrapInTransactionRector;

return RectorConfig::configure()
    ->withRules([TransactionalToWrapInTransactionRector::class]);
