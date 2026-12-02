<?php

namespace Rector\Doctrine\Tests\Orm37\Rector\MethodCall\RemoveNullLockModeFromRepositoryFindRector\Fixture;

use Doctrine\DBAL\LockMode;
use Doctrine\ORM\EntityRepository;

final class SkipNonNullLockModeOrOtherFind
{
    public function run(EntityRepository $entityRepository, SomeFinder $someFinder, int $id, ?int $lockMode)
    {
        $entityRepository->find($id);
        $entityRepository->find($id, LockMode::OPTIMISTIC, 5);
        $entityRepository->find($id, $lockMode);
        $entityRepository->find($id, lockMode: null);
        $someFinder->find($id, null);
    }
}

final class SomeFinder
{
    public function find($id, $lockMode)
    {
    }
}
