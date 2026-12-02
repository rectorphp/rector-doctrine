<?php

namespace Rector\Doctrine\Tests\Orm213\Rector\MethodCall\SplitDeleteUpdateAliasArgRector\Fixture;

use Doctrine\ORM\QueryBuilder;

final class DeleteUpdateWithAlias
{
    public function run(QueryBuilder $queryBuilder)
    {
        $queryBuilder->delete('App\Entity\User u');
        $queryBuilder->update('User  u ');

        $queryBuilder->delete('App\Entity\User u')
            ->where('u.id = :id');
    }
}

?>
-----
<?php

namespace Rector\Doctrine\Tests\Orm213\Rector\MethodCall\SplitDeleteUpdateAliasArgRector\Fixture;

use Doctrine\ORM\QueryBuilder;

final class DeleteUpdateWithAlias
{
    public function run(QueryBuilder $queryBuilder)
    {
        $queryBuilder->delete('App\Entity\User', 'u');
        $queryBuilder->update('User', 'u');

        $queryBuilder->delete('App\Entity\User', 'u')
            ->where('u.id = :id');
    }
}

?>
