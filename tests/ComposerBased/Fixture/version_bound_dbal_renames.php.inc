<?php

namespace Rector\Doctrine\Tests\ComposerBased\Fixture;

use Doctrine\DBAL\Connection;
use Doctrine\DBAL\Platforms\AbstractPlatform;
use Doctrine\DBAL\Platforms\MySQL57Platform;
use Doctrine\DBAL\Schema\AbstractSchemaManager;
use Doctrine\DBAL\Schema\Comparator;
use Doctrine\DBAL\Schema\Schema;
use Doctrine\DBAL\Schema\Table;

final class VersionBoundDbalRenames
{
    public function run(
        Connection $connection,
        AbstractSchemaManager $schemaManager,
        Comparator $comparator,
        Schema $schema,
        Table $table,
        AbstractPlatform $platform
    ) {
        $connection->setTransactionIsolation(Connection::TRANSACTION_READ_COMMITTED);
        $dateUnit = AbstractPlatform::DATE_INTERVAL_UNIT_DAY;
        $trimMode = AbstractPlatform::TRIM_LEADING;
        $arrayType = Connection::PARAM_ASCII_STR_ARRAY;

        $expressionBuilder = $connection->getExpressionBuilder();
        $schemaDiff = $comparator->compare($schema, $schema);
        $userTable = $schemaManager->listTableDetails('user');
        $fullSchema = $schemaManager->createSchema();
        $table->changeColumn('name', ['length' => 255]);
        $tables = $schemaManager->listTables();
        $views = $schemaManager->listViews();
        $sequences = $schemaManager->listSequences();

        $isMySQL = $platform instanceof MySQL57Platform;

        $connection->executeQuery('SELECT * FROM user WHERE id = ?', [1], [\PDO::PARAM_INT]);
    }
}

?>
-----
<?php

namespace Rector\Doctrine\Tests\ComposerBased\Fixture;

use Doctrine\DBAL\ArrayParameterType;
use Doctrine\DBAL\Connection;
use Doctrine\DBAL\ParameterType;
use Doctrine\DBAL\Platforms\AbstractPlatform;
use Doctrine\DBAL\Platforms\DateIntervalUnit;
use Doctrine\DBAL\Platforms\MySQLPlatform;
use Doctrine\DBAL\Platforms\TrimMode;
use Doctrine\DBAL\Schema\AbstractSchemaManager;
use Doctrine\DBAL\Schema\Comparator;
use Doctrine\DBAL\Schema\Schema;
use Doctrine\DBAL\Schema\Table;
use Doctrine\DBAL\TransactionIsolationLevel;

final class VersionBoundDbalRenames
{
    public function run(
        Connection $connection,
        AbstractSchemaManager $schemaManager,
        Comparator $comparator,
        Schema $schema,
        Table $table,
        AbstractPlatform $platform
    ) {
        $connection->setTransactionIsolation(TransactionIsolationLevel::READ_COMMITTED);
        $dateUnit = DateIntervalUnit::DAY;
        $trimMode = TrimMode::LEADING;
        $arrayType = ArrayParameterType::ASCII;

        $expressionBuilder = $connection->createExpressionBuilder();
        $schemaDiff = $comparator->compareSchemas($schema, $schema);
        $userTable = $schemaManager->introspectTable('user');
        $fullSchema = $schemaManager->introspectSchema();
        $table->modifyColumn('name', ['length' => 255]);
        $tables = $schemaManager->introspectTables();
        $views = $schemaManager->introspectViews();
        $sequences = $schemaManager->introspectSequences();

        $isMySQL = $platform instanceof MySQLPlatform;

        $connection->executeQuery('SELECT * FROM user WHERE id = ?', [1], [ParameterType::INTEGER]);
    }
}

?>
