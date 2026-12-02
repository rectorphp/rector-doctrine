<?php

declare(strict_types=1);

namespace Rector\Doctrine\Tests\Orm37\Rector\MethodCall\DoctrineQueryBuilderSortDirectionRector\Source;

use Doctrine\ORM\QueryBuilder;

abstract class OrmQueryBuilderWithUnknownBuilder extends QueryBuilder
{
    abstract public function createUnknownBuilder(): \Some\Unknown\Builder;

    abstract public function createNullableUnknownBuilder(): ?\Some\Unknown\Builder;
}
