<?php

namespace Rector\Doctrine\Tests\Orm31\Rector\ArrayDimFetch\MappingArrayAccessToPropertyFetchRector\Fixture;

use Doctrine\ORM\Mapping\AssociationMapping;
use Doctrine\ORM\Mapping\FieldMapping;

final class SkipAssociationMappingAndUnknownKeys
{
    public function run(AssociationMapping $associationMapping, FieldMapping $fieldMapping, array $array, string $key)
    {
        $fieldName = $associationMapping['fieldName'];
        $unknown = $fieldMapping['unknownKey'];
        $dynamic = $fieldMapping[$key];
        $fromArray = $array['columnName'];
        unset($fieldMapping['length']);
    }
}
