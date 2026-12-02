<?php

namespace Rector\Doctrine\Tests\Dbal213\Rector\MethodCall\StatementExecuteToExecuteQueryOrExecuteStatementRector\Fixture;

use Doctrine\DBAL\Connection;

final class UnknownSql
{
    public function run(Connection $connection, string $sql, bool $flag)
    {
        $statement = $connection->prepare($sql);
        $statement->execute();

        $other = $connection->prepare('UPDATE user SET name = ?');
        if ($flag) {
            $other = $connection->prepare('SELECT 1');
        }

        $other->execute();
    }
}

?>
-----
<?php

namespace Rector\Doctrine\Tests\Dbal213\Rector\MethodCall\StatementExecuteToExecuteQueryOrExecuteStatementRector\Fixture;

use Doctrine\DBAL\Connection;

final class UnknownSql
{
    public function run(Connection $connection, string $sql, bool $flag)
    {
        $statement = $connection->prepare($sql);
        $statement->executeQuery();

        $other = $connection->prepare('UPDATE user SET name = ?');
        if ($flag) {
            $other = $connection->prepare('SELECT 1');
        }

        $other->executeQuery();
    }
}

?>
