<?php

declare(strict_types=1);

namespace Rector\Doctrine\Tests\Dbal40\Rector\StmtsAwareInterface\ExecuteQueryParamsToBindValueRector\Fixture;

use Doctrine\DBAL\Statement;

final class ExecuteStatementWithParams
{
    public function run(Statement $statement, array $params): void
    {
        $affectedRows = $statement->executeStatement($params);
    }
}

?>
-----
<?php

declare(strict_types=1);

namespace Rector\Doctrine\Tests\Dbal40\Rector\StmtsAwareInterface\ExecuteQueryParamsToBindValueRector\Fixture;

use Doctrine\DBAL\Statement;

final class ExecuteStatementWithParams
{
    public function run(Statement $statement, array $params): void
    {
        foreach ($params as $key => $parameter) {
            $statement->bindValue(is_int($key) ? $key + 1 : $key, $parameter);
        }
        $affectedRows = $statement->executeStatement();
    }
}

?>
