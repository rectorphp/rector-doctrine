<?php

namespace Rector\Doctrine\Tests\Odm217\Rector\Class_\RemoveCollectionPerClassInheritanceTypeRector\Fixture;

use Doctrine\ODM\MongoDB\Mapping\Attribute as ODM;

#[ODM\Document]
#[ODM\InheritanceType('SINGLE_COLLECTION')]
class SkipOtherInheritanceType
{
}

#[\Doctrine\ORM\Mapping\InheritanceType('COLLECTION_PER_CLASS')]
class SkipOrmAttribute
{
}
