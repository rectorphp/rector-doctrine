<?php

namespace Rector\Doctrine\Tests\Orm213\Rector\MethodCall\SplitDeleteUpdateAliasArgRector\Fixture;

use Doctrine\ORM\QueryBuilder;

final class ClassConstConcat
{
    public function run(QueryBuilder $queryBuilder)
    {
        $queryBuilder->update(ClassConstConcat::class . ' c');
    }
}

?>
-----
<?php

namespace Rector\Doctrine\Tests\Orm213\Rector\MethodCall\SplitDeleteUpdateAliasArgRector\Fixture;

use Doctrine\ORM\QueryBuilder;

final class ClassConstConcat
{
    public function run(QueryBuilder $queryBuilder)
    {
        $queryBuilder->update(ClassConstConcat::class, 'c');
    }
}

?>
