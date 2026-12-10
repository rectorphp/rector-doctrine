<?php

namespace Rector\Doctrine\Tests\Orm214\Rector\StaticCall\EntityManagerCreateToConstructorRector\Fixture;

use Doctrine\DBAL\Connection;
use Doctrine\ORM\EntityManager;

final class SkipPartialFunctionApplication
{
    public function run(Connection $connection): void
    {
        $createWithConfig = EntityManager::create($connection, ?);
        $firstClassCallable = EntityManager::create(...);
    }
}

?>
