<?php

namespace Rector\Doctrine\Tests\Orm210\Rector\Expression\TransactionalToWrapInTransactionRector\Fixture;

use Doctrine\ORM\EntityManagerInterface;

final class SkipUsedReturn
{
    public function run(EntityManagerInterface $entityManager, $other)
    {
        $result = $entityManager->transactional(fn () => 0);
        $other->transactional(fn () => 0);

        return $entityManager->transactional(fn () => null);
    }
}
