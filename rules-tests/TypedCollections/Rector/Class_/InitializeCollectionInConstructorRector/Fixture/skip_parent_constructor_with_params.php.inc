<?php

namespace Rector\Doctrine\Tests\TypedCollections\Rector\Class_\InitializeCollectionInConstructorRector\Fixture;

use Doctrine\ORM\Mapping\Entity;
use Doctrine\ORM\Mapping\OneToMany;
use Rector\Doctrine\Tests\TypedCollections\Rector\Class_\InitializeCollectionInConstructorRector\Source\AbstractEntityWithConstructorParam;

#[Entity]
class SkipParentConstructorWithParams extends AbstractEntityWithConstructorParam
{
    #[OneToMany(targetEntity: 'SomeClass')]
    private $items;
}
