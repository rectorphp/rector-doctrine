<?php

namespace Rector\Doctrine\Tests\Collection31\Rector\MethodCall\CriteriaOrderToSortDirectionRector\Fixture;

use Doctrine\Common\Collections\Criteria;
use Doctrine\Common\Collections\Order;

final class NewCriteria
{
    public function run(): Criteria
    {
        return new Criteria(null, ['name' => Order::Descending]);
    }
}

?>
-----
<?php

namespace Rector\Doctrine\Tests\Collection31\Rector\MethodCall\CriteriaOrderToSortDirectionRector\Fixture;

use Doctrine\Common\Collections\Criteria;
use Doctrine\Common\Collections\Order;

final class NewCriteria
{
    public function run(): Criteria
    {
        return new Criteria(null, ['name' => \SortDirection::Descending]);
    }
}

?>
