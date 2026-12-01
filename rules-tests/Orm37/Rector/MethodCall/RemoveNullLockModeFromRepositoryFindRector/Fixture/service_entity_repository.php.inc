<?php

namespace Rector\Doctrine\Tests\Orm37\Rector\MethodCall\RemoveNullLockModeFromRepositoryFindRector\Fixture;

use Doctrine\Bundle\DoctrineBundle\Repository\ServiceEntityRepository;

final class SomeServiceEntityRepository extends ServiceEntityRepository
{
    public function run(int $id)
    {
        return $this->find($id, null);
    }
}

?>
-----
<?php

namespace Rector\Doctrine\Tests\Orm37\Rector\MethodCall\RemoveNullLockModeFromRepositoryFindRector\Fixture;

use Doctrine\Bundle\DoctrineBundle\Repository\ServiceEntityRepository;

final class SomeServiceEntityRepository extends ServiceEntityRepository
{
    public function run(int $id)
    {
        return $this->find($id);
    }
}

?>
