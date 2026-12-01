<?php

namespace Rector\Doctrine\Tests\Orm214\Rector\StaticCall\EntityManagerCreateToConstructorRector\Fixture;

use Doctrine\Common\EventManager;
use Doctrine\DBAL\Connection;
use Doctrine\ORM\Configuration;
use Doctrine\ORM\EntityManager;

final class ConnectionObject
{
    public function run(Connection $connection, Configuration $config, EventManager $eventManager): void
    {
        $entityManager = EntityManager::create($connection, $config);
        $entityManager = EntityManager::create($connection, $config, $eventManager);
    }
}

?>
-----
<?php

namespace Rector\Doctrine\Tests\Orm214\Rector\StaticCall\EntityManagerCreateToConstructorRector\Fixture;

use Doctrine\Common\EventManager;
use Doctrine\DBAL\Connection;
use Doctrine\ORM\Configuration;
use Doctrine\ORM\EntityManager;

final class ConnectionObject
{
    public function run(Connection $connection, Configuration $config, EventManager $eventManager): void
    {
        $entityManager = new \Doctrine\ORM\EntityManager($connection, $config);
        $entityManager = new \Doctrine\ORM\EntityManager($connection, $config, $eventManager);
    }
}

?>
