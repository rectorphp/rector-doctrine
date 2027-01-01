<?php

use Doctrine\Common\Collections\Criteria;
use Doctrine\Common\Collections\Order;

$criteria = Criteria::create()->orderBy(['dateAdded' => Order::Descending->value, 'id' => Order::Ascending->value]);

?>
-----
<?php

use Doctrine\Common\Collections\Criteria;
use Doctrine\Common\Collections\Order;

$criteria = Criteria::create()->orderBy(['dateAdded' => Order::Descending, 'id' => Order::Ascending]);

?>
