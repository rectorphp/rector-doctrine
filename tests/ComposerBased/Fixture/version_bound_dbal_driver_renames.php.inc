<?php

namespace Rector\Doctrine\Tests\ComposerBased\Fixture;

use Doctrine\DBAL\Driver\Mysqli\Connection as MysqliConnection;
use Doctrine\DBAL\Driver\PDO\Connection as PdoConnection;
use Doctrine\DBAL\Platforms\SqlitePlatform;
use Doctrine\DBAL\Schema\AbstractSchemaManager;
use Doctrine\DBAL\Schema\Sequence;
use Doctrine\DBAL\Schema\Table;

final class VersionBoundDbalDriverRenames
{
    public function run(
        PdoConnection $pdoConnection,
        MysqliConnection $mysqliConnection,
        SqlitePlatform $platform,
        AbstractSchemaManager $schemaManager,
        Sequence $sequence,
        Table $table
    ) {
        $pdo = $pdoConnection->getWrappedConnection();
        $mysqli = $mysqliConnection->getWrappedResourceHandle();

        $tinyInt = $platform->getTinyIntTypeDeclarationSQL([]);
        $mediumInt = $platform->getMediumIntTypeDeclarationSQL([]);

        $schemaNames = $schemaManager->listNamespaceNames();
        $cacheSize = $sequence->getCache();

        $table->removeForeignKey('fk_user');
        $table->removeUniqueConstraint('uniq_email');
    }
}

?>
-----
<?php

namespace Rector\Doctrine\Tests\ComposerBased\Fixture;

use Doctrine\DBAL\Driver\Mysqli\Connection as MysqliConnection;
use Doctrine\DBAL\Driver\PDO\Connection as PdoConnection;
use Doctrine\DBAL\Platforms\SqlitePlatform;
use Doctrine\DBAL\Schema\AbstractSchemaManager;
use Doctrine\DBAL\Schema\Sequence;
use Doctrine\DBAL\Schema\Table;

final class VersionBoundDbalDriverRenames
{
    public function run(
        PdoConnection $pdoConnection,
        MysqliConnection $mysqliConnection,
        \Doctrine\DBAL\Platforms\SQLitePlatform $platform,
        AbstractSchemaManager $schemaManager,
        Sequence $sequence,
        Table $table
    ) {
        $pdo = $pdoConnection->getNativeConnection();
        $mysqli = $mysqliConnection->getNativeConnection();

        $tinyInt = $platform->getSmallIntTypeDeclarationSQL([]);
        $mediumInt = $platform->getIntegerTypeDeclarationSQL([]);

        $schemaNames = $schemaManager->listSchemaNames();
        $cacheSize = $sequence->getCacheSize();

        $table->dropForeignKey('fk_user');
        $table->dropUniqueConstraint('uniq_email');
    }
}

?>
