<?php

declare(strict_types=1);

use Rector\Config\RectorConfig;
use Rector\Doctrine\Orm30\Rector\Attribute\OneToOneAndIndexPositionalArgsToNamedArgsRector;

return RectorConfig::configure()
    ->withRules([OneToOneAndIndexPositionalArgsToNamedArgsRector::class]);
