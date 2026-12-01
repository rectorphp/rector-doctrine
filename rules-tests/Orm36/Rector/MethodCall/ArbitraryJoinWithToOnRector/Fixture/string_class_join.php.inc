<?php

namespace Rector\Doctrine\Tests\Orm36\Rector\MethodCall\ArbitraryJoinWithToOnRector\Fixture;

use Doctrine\ORM\Query\Expr;
use Doctrine\ORM\QueryBuilder;

final class StringClassJoin
{
    public function run(QueryBuilder $queryBuilder)
    {
        $queryBuilder->leftJoin('Rector\Doctrine\Tests\Orm36\Rector\MethodCall\ArbitraryJoinWithToOnRector\Source\Address', 'a', Expr\Join::WITH, 'a.user = u.id');
    }
}

?>
-----
<?php

namespace Rector\Doctrine\Tests\Orm36\Rector\MethodCall\ArbitraryJoinWithToOnRector\Fixture;

use Doctrine\ORM\Query\Expr;
use Doctrine\ORM\QueryBuilder;

final class StringClassJoin
{
    public function run(QueryBuilder $queryBuilder)
    {
        $queryBuilder->leftJoin('Rector\Doctrine\Tests\Orm36\Rector\MethodCall\ArbitraryJoinWithToOnRector\Source\Address', 'a', Expr\Join::ON, 'a.user = u.id');
    }
}

?>
