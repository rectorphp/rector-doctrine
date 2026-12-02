<?php

declare(strict_types=1);

namespace Rector\Doctrine\Tests\Orm36\Rector\MethodCall\ArbitraryJoinWithToOnRector\Source;

use Doctrine\DBAL\Query\QueryBuilder as DbalQueryBuilder;
use Doctrine\ORM\QueryBuilder;

abstract class OrmQueryBuilderWithConnection extends QueryBuilder
{
    abstract public function createDbalQueryBuilder(): DbalQueryBuilder;
}
