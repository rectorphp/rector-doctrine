<?php

namespace Rector\Doctrine\Tests\Orm37\Rector\MethodCall\RemoveNullLockModeFromRepositoryFindRector\Fixture;

use Doctrine\ORM\EntityRepository;

final class SomeEntityRepository
{
    public function run(EntityRepository $entityRepository, int $id, int $version)
    {
        $entityRepository->find($id, null);
        $entityRepository->find($id, null, null);
        $entityRepository->find($id, null, $version);
    }
}

?>
-----
<?php

namespace Rector\Doctrine\Tests\Orm37\Rector\MethodCall\RemoveNullLockModeFromRepositoryFindRector\Fixture;

use Doctrine\ORM\EntityRepository;

final class SomeEntityRepository
{
    public function run(EntityRepository $entityRepository, int $id, int $version)
    {
        $entityRepository->find($id);
        $entityRepository->find($id);
        $entityRepository->find($id, lockVersion: $version);
    }
}

?>
