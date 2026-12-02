<?php

namespace Rector\Doctrine\Tests\ComposerBased\Fixture;

use Doctrine\ORM\EntityManagerInterface;
use Doctrine\ORM\Mapping\Driver\DriverChain;
use Doctrine\ORM\Mapping\ReflectionEnumProperty;
use Doctrine\ORM\Proxy\Proxy;
use Doctrine\ORM\Query;
use Doctrine\ORM\Query\TreeWalkerAdapter;
use Doctrine\ORM\Tools\Pagination\Paginator;

final class VersionBoundOrmUpgradeRenames
{
    public function run(EntityManagerInterface $entityManager, Query $query, TreeWalkerAdapter $treeWalker, object $entity)
    {
        $query->setHint(Paginator::HINT_ENABLE_DISTINCT, false);
        $queryComponents = $treeWalker->_getQueryComponents();

        $entityManager->flush($entity);

        $isProxy = $entity instanceof Proxy;
        $driverChain = new DriverChain();
        $enumProperty = new ReflectionEnumProperty(new \ReflectionProperty($entity, 'status'), \stdClass::class);
    }
}

?>
-----
<?php

namespace Rector\Doctrine\Tests\ComposerBased\Fixture;

use Doctrine\ORM\EntityManagerInterface;
use Doctrine\ORM\Mapping\Driver\DriverChain;
use Doctrine\ORM\Mapping\ReflectionEnumProperty;
use Doctrine\ORM\Proxy\Proxy;
use Doctrine\ORM\Query;
use Doctrine\ORM\Query\TreeWalkerAdapter;
use Doctrine\ORM\Tools\Pagination\Paginator;

final class VersionBoundOrmUpgradeRenames
{
    public function run(EntityManagerInterface $entityManager, Query $query, TreeWalkerAdapter $treeWalker, object $entity)
    {
        $query->setHint(\Doctrine\ORM\Tools\Pagination\PaginatorInterface::HINT_ENABLE_DISTINCT, false);
        $queryComponents = $treeWalker->getQueryComponents();

        $entityManager->flush();

        $isProxy = $entity instanceof \Doctrine\Persistence\Proxy;
        $driverChain = new \Doctrine\Persistence\Mapping\Driver\MappingDriverChain();
        $enumProperty = new \Doctrine\Persistence\Reflection\EnumReflectionProperty(new \ReflectionProperty($entity, 'status'), \stdClass::class);
    }
}

?>
