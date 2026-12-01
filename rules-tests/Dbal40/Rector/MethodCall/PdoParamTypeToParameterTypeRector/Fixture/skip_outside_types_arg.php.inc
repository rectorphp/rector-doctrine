<?php

namespace Rector\Doctrine\Tests\Dbal40\Rector\MethodCall\PdoParamTypeToParameterTypeRector\Fixture;

use Doctrine\DBAL\Connection;

final class SkipOutsideTypesArg
{
    public function run(Connection $connection, \PDOStatement $pdoStatement)
    {
        $pdoStatement->bindValue(1, 10, \PDO::PARAM_INT);
        $connection->executeQuery('SELECT * FROM t WHERE id = ?', [\PDO::PARAM_INT]);
        $connection->executeQuery('SELECT * FROM t WHERE id = ?', [1], [\PDO::PARAM_STR_CHAR]);

        return \PDO::PARAM_INT;
    }
}
