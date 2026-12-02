<?php

namespace Rector\Doctrine\Tests\Orm36\Rector\MethodCall\ArbitraryJoinWithToOnRector\Fixture;

use Doctrine\ORM\Query\Expr\Join;
use Rector\Doctrine\Tests\Orm36\Rector\MethodCall\ArbitraryJoinWithToOnRector\Source\Address;
use Rector\Doctrine\Tests\Orm36\Rector\MethodCall\ArbitraryJoinWithToOnRector\Source\OrmQueryBuilderWithUnknownBuilder;

final class SkipUnknownObjectInChain
{
    public function run(OrmQueryBuilderWithUnknownBuilder $queryBuilder)
    {
        $queryBuilder->createUnknownBuilder()
            ->select('*')
            ->leftJoin(Address::class, 'a', Join::WITH, 'a.user = u.id');

        $queryBuilder->createNullableUnknownBuilder()
            ->select('*')
            ->leftJoin(Address::class, 'a', Join::WITH, 'a.user = u.id');
    }
}
