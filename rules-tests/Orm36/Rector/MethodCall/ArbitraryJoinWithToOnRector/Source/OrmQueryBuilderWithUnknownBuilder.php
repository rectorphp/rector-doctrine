<?php

declare(strict_types=1);

namespace Rector\Doctrine\Tests\Orm36\Rector\MethodCall\ArbitraryJoinWithToOnRector\Source;

use Doctrine\ORM\QueryBuilder;

abstract class OrmQueryBuilderWithUnknownBuilder extends QueryBuilder
{
    abstract public function createUnknownBuilder(): \Some\Unknown\Builder;

    abstract public function createNullableUnknownBuilder(): ?\Some\Unknown\Builder;
}
