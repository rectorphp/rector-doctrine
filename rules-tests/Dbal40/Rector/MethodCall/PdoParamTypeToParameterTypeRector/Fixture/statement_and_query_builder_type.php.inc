<?php

namespace Rector\Doctrine\Tests\Dbal40\Rector\MethodCall\PdoParamTypeToParameterTypeRector\Fixture;

use Doctrine\DBAL\Query\QueryBuilder;
use Doctrine\DBAL\Statement;

final class StatementAndQueryBuilderType
{
    public function run(Statement $statement, QueryBuilder $queryBuilder)
    {
        $statement->bindValue(1, 10, \PDO::PARAM_INT);

        $queryBuilder->setParameter('id', 10, \PDO::PARAM_INT);
        $queryBuilder->setParameters(['id' => 10], ['id' => \PDO::PARAM_INT]);
        $queryBuilder->createNamedParameter('name', \PDO::PARAM_STR);
    }
}

?>
-----
<?php

namespace Rector\Doctrine\Tests\Dbal40\Rector\MethodCall\PdoParamTypeToParameterTypeRector\Fixture;

use Doctrine\DBAL\Query\QueryBuilder;
use Doctrine\DBAL\Statement;

final class StatementAndQueryBuilderType
{
    public function run(Statement $statement, QueryBuilder $queryBuilder)
    {
        $statement->bindValue(1, 10, \Doctrine\DBAL\ParameterType::INTEGER);

        $queryBuilder->setParameter('id', 10, \Doctrine\DBAL\ParameterType::INTEGER);
        $queryBuilder->setParameters(['id' => 10], ['id' => \Doctrine\DBAL\ParameterType::INTEGER]);
        $queryBuilder->createNamedParameter('name', \Doctrine\DBAL\ParameterType::STRING);
    }
}

?>
