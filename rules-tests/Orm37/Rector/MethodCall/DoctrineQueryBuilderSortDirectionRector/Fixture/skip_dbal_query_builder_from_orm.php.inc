<?php

namespace Rector\Doctrine\Tests\Orm37\Rector\MethodCall\DoctrineQueryBuilderSortDirectionRector\Fixture;

use Rector\Doctrine\Tests\Orm37\Rector\MethodCall\DoctrineQueryBuilderSortDirectionRector\Source\OrmQueryBuilderWithConnection;

function skipDbalQueryBuilderFromOrm(OrmQueryBuilderWithConnection $qb)
{
    return $qb->createDbalQueryBuilder()
        ->select('*')
        ->from('t')
        ->orderBy('t.id', 'ASC');
}
