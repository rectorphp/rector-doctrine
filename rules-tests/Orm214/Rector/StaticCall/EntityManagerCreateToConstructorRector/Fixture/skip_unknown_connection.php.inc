<?php

namespace Rector\Doctrine\Tests\Orm214\Rector\StaticCall\EntityManagerCreateToConstructorRector\Fixture;

use Doctrine\ORM\Configuration;
use Doctrine\ORM\EntityManager;

final class SkipUnknownConnection
{
    public function run($connection, Configuration $config): void
    {
        $entityManager = EntityManager::create($connection, $config);
        $other = SomeFactory::create([], $config);
    }
}
