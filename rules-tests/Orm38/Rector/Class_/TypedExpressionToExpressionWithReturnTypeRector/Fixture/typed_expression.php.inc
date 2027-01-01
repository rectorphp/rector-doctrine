<?php

namespace Rector\Doctrine\Tests\Orm38\Rector\Class_\TypedExpressionToExpressionWithReturnTypeRector\Fixture;

use Doctrine\DBAL\Types\Type;
use Doctrine\DBAL\Types\Types;
use Doctrine\ORM\Query\AST\Functions\FunctionNode;
use Doctrine\ORM\Query\AST\TypedExpression;
use Doctrine\ORM\Query\Parser;
use Doctrine\ORM\Query\SqlWalker;

final class TypedExpressionFunction extends FunctionNode implements TypedExpression
{
    public function getSql(SqlWalker $sqlWalker): string
    {
        return 'NOW()';
    }

    public function parse(Parser $parser): void
    {
    }

    public function getReturnType(): Type
    {
        return Type::getType(Types::DATETIME_IMMUTABLE);
    }
}

?>
-----
<?php

namespace Rector\Doctrine\Tests\Orm38\Rector\Class_\TypedExpressionToExpressionWithReturnTypeRector\Fixture;

use Doctrine\DBAL\Types\Type;
use Doctrine\DBAL\Types\Types;
use Doctrine\ORM\Query\AST\ExpressionWithReturnType;
use Doctrine\ORM\Query\AST\Functions\FunctionNode;
use Doctrine\ORM\Query\AST\TypedExpression;
use Doctrine\ORM\Query\Parser;
use Doctrine\ORM\Query\SqlWalker;

final class TypedExpressionFunction extends FunctionNode implements ExpressionWithReturnType
{
    public function getSql(SqlWalker $sqlWalker): string
    {
        return 'NOW()';
    }

    public function parse(Parser $parser): void
    {
    }

    public function getReturnTypeName(): string
    {
        return Types::DATETIME_IMMUTABLE;
    }
}

?>
