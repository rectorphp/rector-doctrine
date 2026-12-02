<?php

namespace Rector\Doctrine\Tests\Orm214\Rector\StaticCall\EntityManagerCreateToConstructorRector\Fixture;

use Doctrine\Common\EventManager;
use Doctrine\ORM\Configuration;
use Doctrine\ORM\EntityManager;

final class ConnectionParams
{
    public function run(Configuration $config, array $params, EventManager $eventManager): void
    {
        $entityManager = EntityManager::create(['driver' => 'pdo_sqlite', 'memory' => true], $config);
        $entityManager = EntityManager::create($params, $config, $eventManager);
    }
}

?>
-----
<?php

namespace Rector\Doctrine\Tests\Orm214\Rector\StaticCall\EntityManagerCreateToConstructorRector\Fixture;

use Doctrine\Common\EventManager;
use Doctrine\ORM\Configuration;
use Doctrine\ORM\EntityManager;

final class ConnectionParams
{
    public function run(Configuration $config, array $params, EventManager $eventManager): void
    {
        $entityManager = new \Doctrine\ORM\EntityManager(\Doctrine\DBAL\DriverManager::getConnection(['driver' => 'pdo_sqlite', 'memory' => true], $config), $config);
        $entityManager = new \Doctrine\ORM\EntityManager(\Doctrine\DBAL\DriverManager::getConnection($params, $config, $eventManager), $config, $eventManager);
    }
}

?>
