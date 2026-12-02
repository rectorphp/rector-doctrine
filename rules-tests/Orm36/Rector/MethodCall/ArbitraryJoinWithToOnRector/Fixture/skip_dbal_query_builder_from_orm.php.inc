<?php

namespace Rector\Doctrine\Tests\Orm36\Rector\MethodCall\ArbitraryJoinWithToOnRector\Fixture;

use Doctrine\ORM\Query\Expr\Join;
use Doctrine\ORM\QueryBuilder;
use Rector\Doctrine\Tests\Orm36\Rector\MethodCall\ArbitraryJoinWithToOnRector\Source\Address;

final class SkipDbalQueryBuilderFromOrm
{
    public function run(QueryBuilder $queryBuilder)
    {
        $queryBuilder->getEntityManager()
            ->getConnection()
            ->createQueryBuilder()
            ->select('*')
            ->from('t')
            ->leftJoin(Address::class, 'a', Join::WITH, 'a.user = u.id');
    }
}
