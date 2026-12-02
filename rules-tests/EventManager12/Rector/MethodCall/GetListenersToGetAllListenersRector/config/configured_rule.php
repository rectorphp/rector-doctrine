<?php

declare(strict_types=1);

use Rector\Config\RectorConfig;
use Rector\Doctrine\EventManager12\Rector\MethodCall\GetListenersToGetAllListenersRector;

return static function (RectorConfig $rectorConfig): void {
    $rectorConfig->rule(GetListenersToGetAllListenersRector::class);
};
