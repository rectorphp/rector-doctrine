<?php

namespace Rector\Doctrine\Tests\Orm36\Rector\MethodCall\ArbitraryJoinWithToOnRector\Fixture;

use Doctrine\ORM\Query\Expr\Join;
use Doctrine\ORM\QueryBuilder;

final class SkipAssociationJoin
{
    public function run(QueryBuilder $queryBuilder, string $entityClass)
    {
        $queryBuilder->leftJoin('u.address', 'a', Join::WITH, 'a.active = 1');
        $queryBuilder->leftJoin('App\Entity\MissingClass', 'a', Join::WITH, 'a.user = u.id');
        $queryBuilder->leftJoin($entityClass, 'a', Join::WITH, 'a.user = u.id');
    }
}
