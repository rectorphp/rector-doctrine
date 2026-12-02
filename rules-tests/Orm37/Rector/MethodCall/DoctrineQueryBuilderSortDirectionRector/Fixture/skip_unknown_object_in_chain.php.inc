<?php

namespace Rector\Doctrine\Tests\Orm37\Rector\MethodCall\DoctrineQueryBuilderSortDirectionRector\Fixture;

use Rector\Doctrine\Tests\Orm37\Rector\MethodCall\DoctrineQueryBuilderSortDirectionRector\Source\OrmQueryBuilderWithUnknownBuilder;

function skipUnknownObjectInChain(OrmQueryBuilderWithUnknownBuilder $qb)
{
    $qb->createUnknownBuilder()
        ->select('*')
        ->orderBy('t.id', 'ASC');

    $qb->createNullableUnknownBuilder()
        ->select('*')
        ->orderBy('t.id', 'ASC');
}
