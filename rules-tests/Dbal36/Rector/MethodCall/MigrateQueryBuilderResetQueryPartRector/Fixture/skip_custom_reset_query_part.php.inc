<?php

namespace Rector\Doctrine\Tests\Dbal36\Rector\MethodCall\MigrateQueryBuilderResetQueryPartRector\Fixture;

use Doctrine\DBAL\Query\QueryBuilder;

final class SkipCustomResetQueryPart extends QueryBuilder
{
    public function resetQueryPart(string $queryPartName): static
    {
        return $this;
    }

    public function resetWhere(): static
    {
        parent::resetWhere();
        $this->resetQueryPart('where');

        return $this;
    }
}
