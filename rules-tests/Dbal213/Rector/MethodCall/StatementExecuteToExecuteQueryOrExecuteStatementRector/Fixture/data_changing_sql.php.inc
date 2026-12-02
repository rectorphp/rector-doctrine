<?php

namespace Rector\Doctrine\Tests\Dbal213\Rector\MethodCall\StatementExecuteToExecuteQueryOrExecuteStatementRector\Fixture;

use Doctrine\DBAL\Connection;

final class DataChangingSql
{
    public function run(Connection $connection)
    {
        $statement = $connection->prepare('UPDATE user SET name = ?');
        $statement->execute();

        $connection->prepare(' insert into log (message) values (?)')->execute();
    }
}

?>
-----
<?php

namespace Rector\Doctrine\Tests\Dbal213\Rector\MethodCall\StatementExecuteToExecuteQueryOrExecuteStatementRector\Fixture;

use Doctrine\DBAL\Connection;

final class DataChangingSql
{
    public function run(Connection $connection)
    {
        $statement = $connection->prepare('UPDATE user SET name = ?');
        $statement->executeStatement();

        $connection->prepare(' insert into log (message) values (?)')->executeStatement();
    }
}

?>
