<?php

namespace Rector\Doctrine\Tests\Dbal36\Rector\MethodCall\MigrateQueryBuilderResetQueryPartRector\Fixture;

use Doctrine\DBAL\Query\QueryBuilder;

final class ResetQueryParts
{
    public function run(QueryBuilder $queryBuilder)
    {
        $queryBuilder->resetQueryParts(['where', 'orderBy']);
        $queryBuilder->resetQueryParts(['distinct', 'groupBy', 'having']);

        // not all parts have a reset method, or resets everything
        $queryBuilder->resetQueryParts(['where', 'select']);
        $queryBuilder->resetQueryParts();
    }
}

?>
-----
<?php

namespace Rector\Doctrine\Tests\Dbal36\Rector\MethodCall\MigrateQueryBuilderResetQueryPartRector\Fixture;

use Doctrine\DBAL\Query\QueryBuilder;

final class ResetQueryParts
{
    public function run(QueryBuilder $queryBuilder)
    {
        $queryBuilder->resetWhere()->resetOrderBy();
        $queryBuilder->distinct(false)->resetGroupBy()->resetHaving();

        // not all parts have a reset method, or resets everything
        $queryBuilder->resetQueryParts(['where', 'select']);
        $queryBuilder->resetQueryParts();
    }
}

?>
