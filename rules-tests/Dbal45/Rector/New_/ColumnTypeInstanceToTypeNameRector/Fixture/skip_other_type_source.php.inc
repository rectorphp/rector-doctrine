<?php

namespace Rector\Doctrine\Tests\Dbal45\Rector\New_\ColumnTypeInstanceToTypeNameRector\Fixture;

use Doctrine\DBAL\Schema\Column;
use Doctrine\DBAL\Types\Type;
use Doctrine\DBAL\Types\Types;

final class SkipOtherTypeSource
{
    public function run(Type $type): array
    {
        return [
            new Column('id', $type),
            new Column('name', Types::STRING),
            new \ArrayObject(Type::getType(Types::INTEGER)),
        ];
    }
}
