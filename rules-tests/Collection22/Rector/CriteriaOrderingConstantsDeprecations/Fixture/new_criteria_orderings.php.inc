<?php

use Doctrine\Common\Collections\Criteria;
use Doctrine\Common\Collections\Order;

$criteria = new Criteria(null, ['id' => Criteria::ASC, 'name' => 'desc', 'dateAdded' => Order::Descending->value]);

?>
-----
<?php

use Doctrine\Common\Collections\Criteria;
use Doctrine\Common\Collections\Order;

$criteria = new Criteria(null, ['id' => \Doctrine\Common\Collections\Order::Ascending, 'name' => \Doctrine\Common\Collections\Order::Descending, 'dateAdded' => \Doctrine\Common\Collections\Order::Descending]);

?>
