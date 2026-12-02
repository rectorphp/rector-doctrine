<?php

namespace Rector\Doctrine\Tests\Orm36\Rector\MethodCall\ArbitraryJoinWithToOnRector\Fixture;

use Doctrine\ORM\QueryBuilder;
use Rector\Doctrine\Tests\Orm36\Rector\MethodCall\ArbitraryJoinWithToOnRector\Source\Address;

final class StringWithJoin
{
    public function run(QueryBuilder $queryBuilder)
    {
        $queryBuilder->leftJoin(Address::class, 'a', 'WITH', 'a.user = u.id');
        $queryBuilder->innerJoin(Address::class, 'b', 'with', 'b.user = u.id');
    }
}

?>
-----
<?php

namespace Rector\Doctrine\Tests\Orm36\Rector\MethodCall\ArbitraryJoinWithToOnRector\Fixture;

use Doctrine\ORM\QueryBuilder;
use Rector\Doctrine\Tests\Orm36\Rector\MethodCall\ArbitraryJoinWithToOnRector\Source\Address;

final class StringWithJoin
{
    public function run(QueryBuilder $queryBuilder)
    {
        $queryBuilder->leftJoin(Address::class, 'a', 'ON', 'a.user = u.id');
        $queryBuilder->innerJoin(Address::class, 'b', 'ON', 'b.user = u.id');
    }
}

?>
