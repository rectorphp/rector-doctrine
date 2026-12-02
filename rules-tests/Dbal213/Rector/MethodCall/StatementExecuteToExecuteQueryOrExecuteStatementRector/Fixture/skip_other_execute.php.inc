<?php

namespace Rector\Doctrine\Tests\Dbal213\Rector\MethodCall\StatementExecuteToExecuteQueryOrExecuteStatementRector\Fixture;

final class SkipOtherExecute
{
    public function run(\Doctrine\DBAL\Driver\Statement $driverStatement, \SomeService $service)
    {
        $driverStatement->execute();
        $service->execute();
    }
}
