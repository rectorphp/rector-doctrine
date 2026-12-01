<?php

namespace Rector\Doctrine\Tests\Dbal40\Rector\MethodCall\PdoParamTypeToParameterTypeRector\Fixture;

use Doctrine\DBAL\Connection;

final class ConnectionTypes
{
    public function run(Connection $connection)
    {
        $connection->executeQuery('SELECT * FROM t WHERE id = ? AND name = ?', [1, 'a'], [\PDO::PARAM_INT, \PDO::PARAM_STR]);
        $connection->fetchAllAssociative('SELECT * FROM t WHERE flag = :flag', ['flag' => true], ['flag' => \PDO::PARAM_BOOL]);
        $connection->insert('t', ['data' => 'x', 'note' => null], ['data' => \PDO::PARAM_LOB, 'note' => \PDO::PARAM_NULL]);
        $connection->update('t', ['id' => 1], ['id' => 2], [\PDO::PARAM_INT, \PDO::PARAM_INT]);
        $connection->executeStatement('DELETE FROM t WHERE id = ?', types: [\PDO::PARAM_INT], params: [1]);
    }
}

?>
-----
<?php

namespace Rector\Doctrine\Tests\Dbal40\Rector\MethodCall\PdoParamTypeToParameterTypeRector\Fixture;

use Doctrine\DBAL\Connection;

final class ConnectionTypes
{
    public function run(Connection $connection)
    {
        $connection->executeQuery('SELECT * FROM t WHERE id = ? AND name = ?', [1, 'a'], [\Doctrine\DBAL\ParameterType::INTEGER, \Doctrine\DBAL\ParameterType::STRING]);
        $connection->fetchAllAssociative('SELECT * FROM t WHERE flag = :flag', ['flag' => true], ['flag' => \Doctrine\DBAL\ParameterType::BOOLEAN]);
        $connection->insert('t', ['data' => 'x', 'note' => null], ['data' => \Doctrine\DBAL\ParameterType::LARGE_OBJECT, 'note' => \Doctrine\DBAL\ParameterType::NULL]);
        $connection->update('t', ['id' => 1], ['id' => 2], [\Doctrine\DBAL\ParameterType::INTEGER, \Doctrine\DBAL\ParameterType::INTEGER]);
        $connection->executeStatement('DELETE FROM t WHERE id = ?', types: [\Doctrine\DBAL\ParameterType::INTEGER], params: [1]);
    }
}

?>
