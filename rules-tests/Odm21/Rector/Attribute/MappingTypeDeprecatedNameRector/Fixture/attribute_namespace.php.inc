<?php

namespace Rector\Doctrine\Tests\Odm21\Rector\Attribute\MappingTypeDeprecatedNameRector\Fixture;

use Doctrine\ODM\MongoDB\Mapping\Attribute\Field;

class AttributeNamespace
{
    #[Field(type: 'boolean')]
    public $isActive;
}

?>
-----
<?php

namespace Rector\Doctrine\Tests\Odm21\Rector\Attribute\MappingTypeDeprecatedNameRector\Fixture;

use Doctrine\ODM\MongoDB\Mapping\Attribute\Field;

class AttributeNamespace
{
    #[Field(type: 'bool')]
    public $isActive;
}

?>
