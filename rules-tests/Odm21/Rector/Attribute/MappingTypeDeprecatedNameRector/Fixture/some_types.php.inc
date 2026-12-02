<?php

namespace Rector\Doctrine\Tests\Odm21\Rector\Attribute\MappingTypeDeprecatedNameRector\Fixture;

use Doctrine\ODM\MongoDB\Mapping\Annotations as ODM;

#[ODM\Document]
class SomeTypes
{
    #[ODM\Id(strategy: 'INCREMENT', type: 'int_id')]
    public $id;

    #[ODM\Field(type: 'boolean')]
    public $isActive;

    #[ODM\Field(name: 'qty', type: 'integer')]
    public $quantity;
}

?>
-----
<?php

namespace Rector\Doctrine\Tests\Odm21\Rector\Attribute\MappingTypeDeprecatedNameRector\Fixture;

use Doctrine\ODM\MongoDB\Mapping\Annotations as ODM;

#[ODM\Document]
class SomeTypes
{
    #[ODM\Id(strategy: 'INCREMENT', type: 'int')]
    public $id;

    #[ODM\Field(type: 'bool')]
    public $isActive;

    #[ODM\Field(name: 'qty', type: 'int')]
    public $quantity;
}

?>
