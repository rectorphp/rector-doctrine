<?php

declare(strict_types=1);

namespace Rector\Doctrine\Tests\Orm37\Rector\MethodCall\DoctrineQueryBuilderSortDirectionRector\Source;

use Doctrine\DBAL\Query\QueryBuilder as DbalQueryBuilder;
use Doctrine\ORM\QueryBuilder;

abstract class OrmQueryBuilderWithConnection extends QueryBuilder
{
    abstract public function createDbalQueryBuilder(): DbalQueryBuilder;
}
