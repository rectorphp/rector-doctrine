<?php

namespace Rector\Doctrine\Tests\Orm31\Rector\ArrayDimFetch\MappingArrayAccessToPropertyFetchRector\Fixture;

use Doctrine\ORM\Mapping\ClassMetadata;
use Doctrine\ORM\Mapping\EmbeddedClassMapping;
use Doctrine\ORM\Mapping\FieldMapping;
use Doctrine\ORM\Mapping\JoinColumnMapping;

final class MappingArrayAccess
{
    public function run(FieldMapping $fieldMapping, JoinColumnMapping $joinColumnMapping, EmbeddedClassMapping $embeddedClassMapping, ClassMetadata $classMetadata)
    {
        $columnName = $fieldMapping['columnName'];
        $isNullable = isset($joinColumnMapping['nullable']);
        $embeddedClassMapping['columnPrefix'] = false;

        $type = $classMetadata->getFieldMapping('id')['type'];
    }
}

?>
-----
<?php

namespace Rector\Doctrine\Tests\Orm31\Rector\ArrayDimFetch\MappingArrayAccessToPropertyFetchRector\Fixture;

use Doctrine\ORM\Mapping\ClassMetadata;
use Doctrine\ORM\Mapping\EmbeddedClassMapping;
use Doctrine\ORM\Mapping\FieldMapping;
use Doctrine\ORM\Mapping\JoinColumnMapping;

final class MappingArrayAccess
{
    public function run(FieldMapping $fieldMapping, JoinColumnMapping $joinColumnMapping, EmbeddedClassMapping $embeddedClassMapping, ClassMetadata $classMetadata)
    {
        $columnName = $fieldMapping->columnName;
        $isNullable = isset($joinColumnMapping->nullable);
        $embeddedClassMapping->columnPrefix = false;

        $type = $classMetadata->getFieldMapping('id')->type;
    }
}

?>
