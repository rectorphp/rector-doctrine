<?php

namespace Rector\Doctrine\Tests\Orm38\Rector\Class_\TypedExpressionToExpressionWithReturnTypeRector\Fixture;

use Doctrine\DBAL\Types\Type;
use Doctrine\DBAL\Types\Types;
use Doctrine\ORM\Query\AST\Functions\FunctionNode;
use Doctrine\ORM\Query\AST\TypedExpression;
use Doctrine\ORM\Query\Parser;
use Doctrine\ORM\Query\SqlWalker;

final class SkipGetReturnTypeCall extends FunctionNode implements TypedExpression
{
    public function getSql(SqlWalker $sqlWalker): string
    {
        return $this->getReturnType()->getSQLDeclaration([], $sqlWalker->getConnection()->getDatabasePlatform());
    }

    public function parse(Parser $parser): void
    {
    }

    public function getReturnType(): Type
    {
        return Type::getType(Types::INTEGER);
    }
}
