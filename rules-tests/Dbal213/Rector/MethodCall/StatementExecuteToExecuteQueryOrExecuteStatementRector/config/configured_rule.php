<?php

declare(strict_types=1);

use Rector\Config\RectorConfig;
use Rector\Doctrine\Dbal213\Rector\MethodCall\StatementExecuteToExecuteQueryOrExecuteStatementRector;

return static function (RectorConfig $rectorConfig): void {
    $rectorConfig->rule(StatementExecuteToExecuteQueryOrExecuteStatementRector::class);
};
