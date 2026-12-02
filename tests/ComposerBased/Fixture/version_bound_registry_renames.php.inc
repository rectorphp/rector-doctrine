<?php

namespace Rector\Doctrine\Tests\ComposerBased\Fixture;

use Doctrine\Bundle\DoctrineBundle\Registry;
use Doctrine\Persistence\ManagerRegistry;
use Symfony\Bridge\Doctrine\RegistryInterface;

final class VersionBoundRegistryRenames
{
    public function run(Registry $registry, ManagerRegistry $managerRegistry, RegistryInterface $registryInterface, SomeService $someService)
    {
        $registry->getEntityManager();
        $registry->getEntityManagerForClass('SomeEntity');
        $managerRegistry->getEntityManagers();
        $managerRegistry->getDefaultEntityManagerName();
        $registryInterface->resetEntityManager();
        $registryInterface->getEntityManagerNames();

        $someService->getEntityManager();
    }
}

final class SomeService
{
    public function getEntityManager()
    {
    }
}

?>
-----
<?php

namespace Rector\Doctrine\Tests\ComposerBased\Fixture;

use Doctrine\Bundle\DoctrineBundle\Registry;
use Doctrine\Persistence\ManagerRegistry;
use Symfony\Bridge\Doctrine\RegistryInterface;

final class VersionBoundRegistryRenames
{
    public function run(Registry $registry, ManagerRegistry $managerRegistry, \Doctrine\Persistence\ManagerRegistry $registryInterface, SomeService $someService)
    {
        $registry->getManager();
        $registry->getManagerForClass('SomeEntity');
        $managerRegistry->getManagers();
        $managerRegistry->getDefaultManagerName();
        $registryInterface->resetManager();
        $registryInterface->getManagerNames();

        $someService->getEntityManager();
    }
}

final class SomeService
{
    public function getEntityManager()
    {
    }
}

?>
