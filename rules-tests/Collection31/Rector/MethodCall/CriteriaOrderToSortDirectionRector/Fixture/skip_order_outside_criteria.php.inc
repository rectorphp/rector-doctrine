<?php

namespace Rector\Doctrine\Tests\Collection31\Rector\MethodCall\CriteriaOrderToSortDirectionRector\Fixture;

use Doctrine\Common\Collections\Criteria;
use Doctrine\Common\Collections\Order;

final class SkipOrderOutsideCriteria
{
    public function run(Criteria $criteria, Order $order, SomeSorter $someSorter): bool
    {
        $someSorter->orderBy(['name' => Order::Ascending]);
        $criteria->orderBy(['name' => $order, 'id' => \SortDirection::Ascending]);

        return $order === Order::Ascending;
    }
}

final class SomeSorter
{
    public function orderBy(array $orderings): void
    {
    }
}
