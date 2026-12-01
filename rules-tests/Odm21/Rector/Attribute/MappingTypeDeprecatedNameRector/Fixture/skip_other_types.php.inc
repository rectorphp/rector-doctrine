<?php

namespace Rector\Doctrine\Tests\Odm21\Rector\Attribute\MappingTypeDeprecatedNameRector\Fixture;

use Doctrine\ODM\MongoDB\Mapping\Annotations as ODM;
use Doctrine\ORM\Mapping as ORM;

class SkipOtherTypes
{
    #[ODM\Field(type: 'string')]
    public $name;

    #[ORM\Column(type: 'integer')]
    public $count;
}
