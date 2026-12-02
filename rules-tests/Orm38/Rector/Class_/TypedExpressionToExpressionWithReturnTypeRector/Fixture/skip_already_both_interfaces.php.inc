<?php

namespace Rector\Doctrine\Tests\Orm38\Rector\Class_\TypedExpressionToExpressionWithReturnTypeRector\Fixture;

use Doctrine\DBAL\Types\Type;
use Doctrine\DBAL\Types\Types;
use Doctrine\ORM\Query\AST\Functions\FunctionNode;
use Doctrine\ORM\Query\AST\TypedExpression;
use Doctrine\ORM\Query\Parser;
use Doctrine\ORM\Query\SqlWalker;
use Doctrine\ORM\Query\AST\ExpressionWithReturnType;

final class SkipAlreadyBothInterfaces extends FunctionNode implements TypedExpression, ExpressionWithReturnType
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
        return Type::getType(Types::INTEGER);
    }

    public function getReturnTypeName(): string
    {
        return Types::INTEGER;
    }
}
