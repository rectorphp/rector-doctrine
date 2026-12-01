<?php

namespace Rector\Doctrine\Tests\Collection31\Rector\MethodCall\CriteriaOrderToSortDirectionRector\Fixture;

use Doctrine\Common\Collections\Criteria;
use Doctrine\Common\Collections\Order;

final class OrderBy
{
    public function run(): Criteria
    {
        return Criteria::create()
            ->orderBy(['name' => Order::Ascending, 'date' => \Doctrine\Common\Collections\Order::Descending, 'id' => 'ASC']);
    }
}

?>
-----
<?php

namespace Rector\Doctrine\Tests\Collection31\Rector\MethodCall\CriteriaOrderToSortDirectionRector\Fixture;

use Doctrine\Common\Collections\Criteria;
use Doctrine\Common\Collections\Order;

final class OrderBy
{
    public function run(): Criteria
    {
        return Criteria::create()
            ->orderBy(['name' => \SortDirection::Ascending, 'date' => \SortDirection::Descending, 'id' => 'ASC']);
    }
}

?>
