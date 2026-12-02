<?php

namespace Rector\Doctrine\Tests\Dbal213\Rector\MethodCall\StatementExecuteToExecuteQueryOrExecuteStatementRector\Fixture;

use Doctrine\DBAL\Connection;

final class SelectSql
{
    public function run(Connection $connection)
    {
        $statement = $connection->prepare('SELECT * FROM user');
        $statement->execute();

        return $statement;
    }
}

?>
-----
<?php

namespace Rector\Doctrine\Tests\Dbal213\Rector\MethodCall\StatementExecuteToExecuteQueryOrExecuteStatementRector\Fixture;

use Doctrine\DBAL\Connection;

final class SelectSql
{
    public function run(Connection $connection)
    {
        $statement = $connection->prepare('SELECT * FROM user');
        $statement->executeQuery();

        return $statement;
    }
}

?>
