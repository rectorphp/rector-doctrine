<?php

namespace Rector\Doctrine\Tests\Orm36\Rector\MethodCall\ArbitraryJoinWithToOnRector\Fixture;

use Doctrine\ORM\Query\Expr\Join;
use Rector\Doctrine\Tests\Orm36\Rector\MethodCall\ArbitraryJoinWithToOnRector\Source\Address;

final class SkipNonQueryBuilder
{
    public function run(\Doctrine\DBAL\Query\QueryBuilder $queryBuilder, \Doctrine\ORM\QueryBuilder $ormQueryBuilder)
    {
        $queryBuilder->leftJoin(Address::class, 'a', Join::WITH, 'a.user = u.id');
        $ormQueryBuilder->leftJoin(Address::class, 'a', Join::ON, 'a.user = u.id');
        $ormQueryBuilder->leftJoin(Address::class, 'a');
    }
}
