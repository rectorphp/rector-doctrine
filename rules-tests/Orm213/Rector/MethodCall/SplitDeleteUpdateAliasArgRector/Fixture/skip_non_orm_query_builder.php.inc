<?php

namespace Rector\Doctrine\Tests\Orm213\Rector\MethodCall\SplitDeleteUpdateAliasArgRector\Fixture;

use Doctrine\DBAL\Query\QueryBuilder;

final class SkipNonOrmQueryBuilder
{
    public function run(QueryBuilder $queryBuilder, $unknown)
    {
        $queryBuilder->delete('users u');
        $unknown->delete('App\Entity\User u');
    }
}
