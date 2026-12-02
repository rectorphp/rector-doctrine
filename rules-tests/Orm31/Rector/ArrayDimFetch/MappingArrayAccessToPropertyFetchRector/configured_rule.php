<?php

declare(strict_types=1);

use Rector\Config\RectorConfig;
use Rector\Doctrine\Orm31\Rector\ArrayDimFetch\MappingArrayAccessToPropertyFetchRector;

return RectorConfig::configure()
    ->withRules([MappingArrayAccessToPropertyFetchRector::class]);
