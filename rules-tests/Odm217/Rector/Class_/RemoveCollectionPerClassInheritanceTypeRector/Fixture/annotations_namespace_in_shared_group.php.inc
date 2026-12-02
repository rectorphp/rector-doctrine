<?php

namespace Rector\Doctrine\Tests\Odm217\Rector\Class_\RemoveCollectionPerClassInheritanceTypeRector\Fixture;

use Doctrine\ODM\MongoDB\Mapping\Annotations as ODM;

#[ODM\Document, ODM\InheritanceType(value: 'COLLECTION_PER_CLASS')]
class AnnotationsNamespaceInSharedGroup
{
}

?>
-----
<?php

namespace Rector\Doctrine\Tests\Odm217\Rector\Class_\RemoveCollectionPerClassInheritanceTypeRector\Fixture;

use Doctrine\ODM\MongoDB\Mapping\Annotations as ODM;

#[ODM\Document]
class AnnotationsNamespaceInSharedGroup
{
}

?>
