<?php

use Doctrine\Common\Collections\Criteria;
use Doctrine\Common\Collections\Order;

$criteria = new Criteria(null, ['id' => Criteria::ASC, 'name' => 'desc', 'dateAdded' => Order::Descending->value]);

?>
-----
<?php

use Doctrine\Common\Collections\Criteria;
use Doctrine\Common\Collections\Order;

$criteria = new Criteria(null, ['id' => Order::Ascending, 'name' => Order::Descending, 'dateAdded' => Order::Descending]);

?>
