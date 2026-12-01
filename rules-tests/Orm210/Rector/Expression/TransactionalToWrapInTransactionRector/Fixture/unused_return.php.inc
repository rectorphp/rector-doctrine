<?php

namespace Rector\Doctrine\Tests\Orm210\Rector\Expression\TransactionalToWrapInTransactionRector\Fixture;

use Doctrine\ORM\EntityManagerInterface;

final class UnusedReturn
{
    public function run(EntityManagerInterface $entityManager): void
    {
        $entityManager->transactional(function (EntityManagerInterface $entityManager) {
            $entityManager->persist(new \stdClass());
        });

        $entityManager->transactional(fn () => null);
    }
}

?>
-----
<?php

namespace Rector\Doctrine\Tests\Orm210\Rector\Expression\TransactionalToWrapInTransactionRector\Fixture;

use Doctrine\ORM\EntityManagerInterface;

final class UnusedReturn
{
    public function run(EntityManagerInterface $entityManager): void
    {
        $entityManager->wrapInTransaction(function (EntityManagerInterface $entityManager) {
            $entityManager->persist(new \stdClass());
        });

        $entityManager->wrapInTransaction(fn () => null);
    }
}

?>
