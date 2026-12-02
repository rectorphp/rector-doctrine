<?php

namespace Rector\Doctrine\Tests\Orm36\Rector\MethodCall\ArbitraryJoinWithToOnRector\Fixture;

use Doctrine\ORM\Query\Expr\Join;
use Rector\Doctrine\Tests\Orm36\Rector\MethodCall\ArbitraryJoinWithToOnRector\Source\Address;

final class NewJoinExpr
{
    public function run()
    {
        return new Join(Join::LEFT_JOIN, Address::class, 'a', Join::WITH, 'a.user = u.id');
    }
}

?>
-----
<?php

namespace Rector\Doctrine\Tests\Orm36\Rector\MethodCall\ArbitraryJoinWithToOnRector\Fixture;

use Doctrine\ORM\Query\Expr\Join;
use Rector\Doctrine\Tests\Orm36\Rector\MethodCall\ArbitraryJoinWithToOnRector\Source\Address;

final class NewJoinExpr
{
    public function run()
    {
        return new Join(Join::LEFT_JOIN, Address::class, 'a', Join::ON, 'a.user = u.id');
    }
}

?>
