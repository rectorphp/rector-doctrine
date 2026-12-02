<?php

namespace Rector\Doctrine\Tests\Orm36\Rector\MethodCall\ArbitraryJoinWithToOnRector\Fixture;

use Doctrine\ORM\Query\Expr\Join;
use Doctrine\ORM\QueryBuilder;
use Rector\Doctrine\Tests\Orm36\Rector\MethodCall\ArbitraryJoinWithToOnRector\Source\Address;

final class ClassConstJoin
{
    public function run(QueryBuilder $queryBuilder)
    {
        $queryBuilder->join(Address::class, 'a', Join::WITH, 'a.user = u.id');
        $queryBuilder->innerJoin(Address::class, 'a', Join::WITH, 'a.user = u.id', 'a.id');
        $queryBuilder
            ->select('u')
            ->leftJoin(Address::class, 'a', Join::WITH, 'a.user = u.id');
    }
}

?>
-----
<?php

namespace Rector\Doctrine\Tests\Orm36\Rector\MethodCall\ArbitraryJoinWithToOnRector\Fixture;

use Doctrine\ORM\Query\Expr\Join;
use Doctrine\ORM\QueryBuilder;
use Rector\Doctrine\Tests\Orm36\Rector\MethodCall\ArbitraryJoinWithToOnRector\Source\Address;

final class ClassConstJoin
{
    public function run(QueryBuilder $queryBuilder)
    {
        $queryBuilder->join(Address::class, 'a', Join::ON, 'a.user = u.id');
        $queryBuilder->innerJoin(Address::class, 'a', Join::ON, 'a.user = u.id', 'a.id');
        $queryBuilder
            ->select('u')
            ->leftJoin(Address::class, 'a', Join::ON, 'a.user = u.id');
    }
}

?>
