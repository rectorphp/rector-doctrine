<?php

namespace Rector\Doctrine\Tests\Orm36\Rector\Property\RemoveNullableFromPrimaryKeyJoinColumnRector\Fixture;

use Doctrine\ORM\Mapping as ORM;

#[ORM\Entity]
class IdToOneJoinColumn
{
    #[ORM\Id]
    #[ORM\ManyToOne(targetEntity: Family::class, inversedBy: 'users')]
    #[ORM\JoinColumn(name: 'family_id', referencedColumnName: 'id', nullable: true)]
    private ?Family $family;

    #[ORM\Id]
    #[ORM\OneToOne(targetEntity: Account::class)]
    #[ORM\JoinColumn(nullable: false)]
    private Account $account;
}

?>
-----
<?php

namespace Rector\Doctrine\Tests\Orm36\Rector\Property\RemoveNullableFromPrimaryKeyJoinColumnRector\Fixture;

use Doctrine\ORM\Mapping as ORM;

#[ORM\Entity]
class IdToOneJoinColumn
{
    #[ORM\Id]
    #[ORM\ManyToOne(targetEntity: Family::class, inversedBy: 'users')]
    #[ORM\JoinColumn(name: 'family_id', referencedColumnName: 'id')]
    private ?Family $family;

    #[ORM\Id]
    #[ORM\OneToOne(targetEntity: Account::class)]
    #[ORM\JoinColumn]
    private Account $account;
}

?>
