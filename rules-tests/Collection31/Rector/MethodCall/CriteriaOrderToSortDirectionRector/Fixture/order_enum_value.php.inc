<?php

namespace Rector\Doctrine\Tests\Collection31\Rector\MethodCall\CriteriaOrderToSortDirectionRector\Fixture;

use Doctrine\Common\Collections\Criteria;
use Doctrine\Common\Collections\Order;

final class OrderEnumValue
{
    public function run(): Criteria
    {
        new Criteria(null, ['id' => Order::Ascending->value]);

        return Criteria::create()->orderBy(['dateAdded' => Order::Descending->value]);
    }
}

?>
-----
<?php

namespace Rector\Doctrine\Tests\Collection31\Rector\MethodCall\CriteriaOrderToSortDirectionRector\Fixture;

use Doctrine\Common\Collections\Criteria;
use Doctrine\Common\Collections\Order;

final class OrderEnumValue
{
    public function run(): Criteria
    {
        new Criteria(null, ['id' => \SortDirection::Ascending]);

        return Criteria::create()->orderBy(['dateAdded' => \SortDirection::Descending]);
    }
}

?>
