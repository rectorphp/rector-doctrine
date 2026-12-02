<?php

namespace Rector\Doctrine\Tests\Dbal45\Rector\New_\ColumnTypeInstanceToTypeNameRector\Fixture;

use Doctrine\DBAL\Schema\Column;
use Doctrine\DBAL\Types\Type;
use Doctrine\DBAL\Types\Types;

final class TypeInstance
{
    public function run(): array
    {
        return [
            new Column('id', Type::getType(Types::INTEGER)),
            new Column('name', Type::getType('string'), ['length' => 255]),
        ];
    }
}

?>
-----
<?php

namespace Rector\Doctrine\Tests\Dbal45\Rector\New_\ColumnTypeInstanceToTypeNameRector\Fixture;

use Doctrine\DBAL\Schema\Column;
use Doctrine\DBAL\Types\Type;
use Doctrine\DBAL\Types\Types;

final class TypeInstance
{
    public function run(): array
    {
        return [
            new Column('id', Types::INTEGER),
            new Column('name', 'string', ['length' => 255]),
        ];
    }
}

?>
