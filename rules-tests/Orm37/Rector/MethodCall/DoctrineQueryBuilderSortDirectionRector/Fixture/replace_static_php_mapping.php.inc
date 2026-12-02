<?php

namespace Rector\Doctrine\Tests\Orm37\Rector\MethodCall\DoctrineQueryBuilderSortDirectionRector\Fixture;

use Doctrine\ORM\Mapping\Builder\ClassMetadataBuilder;
use Doctrine\ORM\Mapping\ClassMetadata;

final class ReplaceStaticPhpMapping
{
    public static function loadMetadata(ClassMetadata $metadata): void
    {
        $builder = new ClassMetadataBuilder($metadata);
        $builder->createOneToMany('fields', 'Field')
            ->setOrderBy(['isPublished' => 'DESC', 'order' => 'asc'])
            ->mappedBy('form')
            ->build();

        $builder->createManyToMany('groups', 'Group')
            ->setOrderBy(['name' => 'ASC'])
            ->build();

        $metadata->mapOneToMany([
            'fieldName' => 'phonenumbers',
            'mappedBy' => 'user',
            'targetEntity' => 'Phonenumber',
            'orderBy' => ['number' => 'ASC'],
        ]);

        $metadata->mapManyToMany([
            'fieldName' => 'groups',
            'targetEntity' => 'Group',
            'orderBy' => ['name' => 'ASC', 'id' => 'DESC'],
        ]);
    }
}

?>
-----
<?php

namespace Rector\Doctrine\Tests\Orm37\Rector\MethodCall\DoctrineQueryBuilderSortDirectionRector\Fixture;

use Doctrine\ORM\Mapping\Builder\ClassMetadataBuilder;
use Doctrine\ORM\Mapping\ClassMetadata;

final class ReplaceStaticPhpMapping
{
    public static function loadMetadata(ClassMetadata $metadata): void
    {
        $builder = new ClassMetadataBuilder($metadata);
        $builder->createOneToMany('fields', 'Field')
            ->setOrderBy(['isPublished' => \SortDirection::Descending, 'order' => \SortDirection::Ascending])
            ->mappedBy('form')
            ->build();

        $builder->createManyToMany('groups', 'Group')
            ->setOrderBy(['name' => \SortDirection::Ascending])
            ->build();

        $metadata->mapOneToMany([
            'fieldName' => 'phonenumbers',
            'mappedBy' => 'user',
            'targetEntity' => 'Phonenumber',
            'orderBy' => ['number' => \SortDirection::Ascending],
        ]);

        $metadata->mapManyToMany([
            'fieldName' => 'groups',
            'targetEntity' => 'Group',
            'orderBy' => ['name' => \SortDirection::Ascending, 'id' => \SortDirection::Descending],
        ]);
    }
}

?>
