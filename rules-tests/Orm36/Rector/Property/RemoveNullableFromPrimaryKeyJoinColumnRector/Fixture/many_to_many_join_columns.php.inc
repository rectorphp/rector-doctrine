<?php

namespace Rector\Doctrine\Tests\Orm36\Rector\Property\RemoveNullableFromPrimaryKeyJoinColumnRector\Fixture;

use Doctrine\Common\Collections\Collection;
use Doctrine\ORM\Mapping as ORM;

#[ORM\Entity]
class ManyToManyJoinColumns
{
    #[ORM\ManyToMany(targetEntity: Group::class)]
    #[ORM\JoinTable(name: 'user_group')]
    #[ORM\JoinColumn(name: 'user_id', referencedColumnName: 'id', nullable: true)]
    #[ORM\InverseJoinColumn(name: 'group_id', referencedColumnName: 'id', nullable: true)]
    private Collection $groups;

    #[ORM\ManyToMany(targetEntity: Tag::class)]
    #[ORM\JoinTable(
        name: 'user_tag',
        joinColumns: [new ORM\JoinColumn(name: 'user_id', nullable: true)],
        inverseJoinColumns: [new ORM\InverseJoinColumn(name: 'tag_id', nullable: false)],
    )]
    private Collection $tags;
}

?>
-----
<?php

namespace Rector\Doctrine\Tests\Orm36\Rector\Property\RemoveNullableFromPrimaryKeyJoinColumnRector\Fixture;

use Doctrine\Common\Collections\Collection;
use Doctrine\ORM\Mapping as ORM;

#[ORM\Entity]
class ManyToManyJoinColumns
{
    #[ORM\ManyToMany(targetEntity: Group::class)]
    #[ORM\JoinTable(name: 'user_group')]
    #[ORM\JoinColumn(name: 'user_id', referencedColumnName: 'id')]
    #[ORM\InverseJoinColumn(name: 'group_id', referencedColumnName: 'id')]
    private Collection $groups;

    #[ORM\ManyToMany(targetEntity: Tag::class)]
    #[ORM\JoinTable(
        name: 'user_tag',
        joinColumns: [new ORM\JoinColumn(name: 'user_id')],
        inverseJoinColumns: [new ORM\InverseJoinColumn(name: 'tag_id')],
    )]
    private Collection $tags;
}

?>
