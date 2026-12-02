<?php

declare(strict_types=1);

use Rector\Config\RectorConfig;
use Rector\Doctrine\Orm37\Rector\Attribute\DoctrineOrderByAttributeSortDirectionRector;
use Rector\ValueObject\PhpVersion;

// below PHP 8.6 and without polyfill in root composer.json, as orm 3.7 requires it itself
return RectorConfig::configure()
    ->withPhpVersion(PhpVersion::PHP_81)
    ->withRules([DoctrineOrderByAttributeSortDirectionRector::class]);
