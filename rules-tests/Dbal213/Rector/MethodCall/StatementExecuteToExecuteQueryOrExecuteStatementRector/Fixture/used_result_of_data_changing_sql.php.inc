<?php

namespace Rector\Doctrine\Tests\Dbal213\Rector\MethodCall\StatementExecuteToExecuteQueryOrExecuteStatementRector\Fixture;

use Doctrine\DBAL\Connection;

final class UsedResultOfDataChangingSql
{
    public function run(Connection $connection)
    {
        $statement = $connection->prepare('DELETE FROM user');
        $result = $statement->execute();

        return $result->rowCount();
    }
}

?>
-----
<?php

namespace Rector\Doctrine\Tests\Dbal213\Rector\MethodCall\StatementExecuteToExecuteQueryOrExecuteStatementRector\Fixture;

use Doctrine\DBAL\Connection;

final class UsedResultOfDataChangingSql
{
    public function run(Connection $connection)
    {
        $statement = $connection->prepare('DELETE FROM user');
        $result = $statement->executeQuery();

        return $result->rowCount();
    }
}

?>
