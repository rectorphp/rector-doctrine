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
use Doctrine\DBAL\ParameterType;

final class ConnectionTypes
{
    public function run(Connection $connection)
    {
        $connection->executeQuery('SELECT * FROM t WHERE id = ? AND name = ?', [1, 'a'], [ParameterType::INTEGER, ParameterType::STRING]);
        $connection->fetchAllAssociative('SELECT * FROM t WHERE flag = :flag', ['flag' => true], ['flag' => ParameterType::BOOLEAN]);
        $connection->insert('t', ['data' => 'x', 'note' => null], ['data' => ParameterType::LARGE_OBJECT, 'note' => ParameterType::NULL]);
        $connection->update('t', ['id' => 1], ['id' => 2], [ParameterType::INTEGER, ParameterType::INTEGER]);
        $connection->executeStatement('DELETE FROM t WHERE id = ?', types: [ParameterType::INTEGER], params: [1]);
    }
}

?>
