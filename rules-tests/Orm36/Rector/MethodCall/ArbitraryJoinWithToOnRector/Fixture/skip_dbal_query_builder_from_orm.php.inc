<?php

namespace Rector\Doctrine\Tests\Orm36\Rector\MethodCall\ArbitraryJoinWithToOnRector\Fixture;

use Doctrine\ORM\Query\Expr\Join;
use Rector\Doctrine\Tests\Orm36\Rector\MethodCall\ArbitraryJoinWithToOnRector\Source\Address;
use Rector\Doctrine\Tests\Orm36\Rector\MethodCall\ArbitraryJoinWithToOnRector\Source\OrmQueryBuilderWithConnection;

final class SkipDbalQueryBuilderFromOrm
{
    public function run(OrmQueryBuilderWithConnection $queryBuilder)
    {
        $queryBuilder->createDbalQueryBuilder()
            ->select('*')
            ->from('t')
            ->leftJoin(Address::class, 'a', Join::WITH, 'a.user = u.id');
    }
}
