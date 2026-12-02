<?php

namespace Rector\Doctrine\Tests\Orm213\Rector\MethodCall\SplitDeleteUpdateAliasArgRector\Fixture;

use Doctrine\ORM\QueryBuilder;

final class SkipAlreadySplitOrDynamic
{
    public function run(QueryBuilder $queryBuilder, string $entity)
    {
        $queryBuilder->delete('App\Entity\User', 'u');
        $queryBuilder->delete();
        $queryBuilder->delete('App\Entity\User');
        $queryBuilder->update('App\Entity\User AS u');
        $queryBuilder->update($entity);
        $queryBuilder->update($entity . ' u');
        $queryBuilder->update(delete: 'App\Entity\User u');
    }
}
