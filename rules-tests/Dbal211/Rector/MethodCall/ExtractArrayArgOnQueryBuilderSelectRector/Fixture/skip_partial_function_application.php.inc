<?php

namespace Rector\Doctrine\Tests\Dbal211\Rector\MethodCall\ExtractArrayArgOnQueryBuilderSelectRector\Fixture;

final class SkipPartialFunctionApplication
{
    function query(\Doctrine\DBAL\Query\QueryBuilder $queryBuilder)
    {
        $select = $queryBuilder->select(['u.id', 'p.id'], ?);
        $firstClassCallable = $queryBuilder->select(...);
    }
}

?>
