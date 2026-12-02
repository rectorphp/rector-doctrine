<?php

namespace Rector\Doctrine\Tests\Dbal36\Rector\MethodCall\MigrateQueryBuilderResetQueryPartRector\Fixture;

use Doctrine\DBAL\Query\QueryBuilder;

final class SkipCustomResetQueryParts extends QueryBuilder
{
    public function resetQueryParts(array $queryPartNames): static
    {
        return $this;
    }

    public function run(): void
    {
        $this->resetQueryParts(['where', 'orderBy']);
    }
}
