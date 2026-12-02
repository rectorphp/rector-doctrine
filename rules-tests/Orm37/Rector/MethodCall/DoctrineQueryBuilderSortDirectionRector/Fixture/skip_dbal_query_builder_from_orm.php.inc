<?php

namespace Rector\Doctrine\Tests\Orm37\Rector\MethodCall\DoctrineQueryBuilderSortDirectionRector\Fixture;

use Doctrine\ORM\QueryBuilder;

function skipDbalQueryBuilderFromOrm(QueryBuilder $qb)
{
    return $qb->getEntityManager()
        ->getConnection()
        ->createQueryBuilder()
        ->select('*')
        ->from('t')
        ->orderBy('t.id', 'ASC');
}
