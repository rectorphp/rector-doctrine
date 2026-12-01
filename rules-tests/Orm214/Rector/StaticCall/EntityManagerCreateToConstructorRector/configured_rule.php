<?php

declare(strict_types=1);

use Rector\Config\RectorConfig;
use Rector\Doctrine\Orm214\Rector\StaticCall\EntityManagerCreateToConstructorRector;

return RectorConfig::configure()
    ->withRules([EntityManagerCreateToConstructorRector::class]);
