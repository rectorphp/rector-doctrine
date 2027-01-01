<?php

namespace Rector\Doctrine\Tests\ComposerBasedDbal36\Fixture;

use Doctrine\DBAL\Connection;
use Doctrine\DBAL\Statement;

final class RenamesAvailableInDbal3
{
    public function run(Connection $connection, Statement $statement)
    {
        $schemaManager = $connection->getSchemaManager();
        $result = $statement->execute();

        return [$schemaManager, $result, Connection::PARAM_STR_ARRAY, Connection::PARAM_INT_ARRAY];
    }
}

?>
-----
<?php

namespace Rector\Doctrine\Tests\ComposerBasedDbal36\Fixture;

use Doctrine\DBAL\ArrayParameterType;
use Doctrine\DBAL\Connection;
use Doctrine\DBAL\Statement;

final class RenamesAvailableInDbal3
{
    public function run(Connection $connection, Statement $statement)
    {
        $schemaManager = $connection->createSchemaManager();
        $result = $statement->executeQuery();

        return [$schemaManager, $result, ArrayParameterType::STRING, ArrayParameterType::INTEGER];
    }
}

?>
