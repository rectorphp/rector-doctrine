<?php

namespace Rector\Doctrine\Tests\Odm217\Rector\Class_\RemoveCollectionPerClassInheritanceTypeRector\Fixture;

use Doctrine\ODM\MongoDB\Mapping\Attribute as ODM;

#[ODM\Document]
#[ODM\InheritanceType('COLLECTION_PER_CLASS')]
class CollectionPerClass
{
}

?>
-----
<?php

namespace Rector\Doctrine\Tests\Odm217\Rector\Class_\RemoveCollectionPerClassInheritanceTypeRector\Fixture;

use Doctrine\ODM\MongoDB\Mapping\Attribute as ODM;

#[ODM\Document]
class CollectionPerClass
{
}

?>
