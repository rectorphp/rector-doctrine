<?php

namespace Rector\Doctrine\Tests\Orm37\Rector\MethodCall\DoctrineQueryBuilderSortDirectionRector\Fixture;

use Doctrine\Common\Collections\Order;
use Doctrine\ORM\QueryBuilder;

function replaceOrderEnumValue(QueryBuilder $qb)
{
    $qb->orderBy('e.id', Order::Ascending->value);
    $qb->addOrderBy('e.name', Order::Descending->value);
}

?>
-----
<?php

namespace Rector\Doctrine\Tests\Orm37\Rector\MethodCall\DoctrineQueryBuilderSortDirectionRector\Fixture;

use Doctrine\Common\Collections\Order;
use Doctrine\ORM\QueryBuilder;

function replaceOrderEnumValue(QueryBuilder $qb)
{
    $qb->orderBy('e.id', \SortDirection::Ascending);
    $qb->addOrderBy('e.name', \SortDirection::Descending);
}

?>
