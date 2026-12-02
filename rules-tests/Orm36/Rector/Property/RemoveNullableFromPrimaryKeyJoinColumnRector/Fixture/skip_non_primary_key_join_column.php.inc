<?php

namespace Rector\Doctrine\Tests\Orm36\Rector\Property\RemoveNullableFromPrimaryKeyJoinColumnRector\Fixture;

use Doctrine\ORM\Mapping as ORM;

#[ORM\Entity]
class SkipNonPrimaryKeyJoinColumn
{
    #[ORM\ManyToOne(targetEntity: Family::class)]
    #[ORM\JoinColumn(name: 'family_id', nullable: true)]
    private ?Family $family;

    #[ORM\OneToOne(targetEntity: Account::class)]
    #[ORM\JoinColumn(nullable: false)]
    private Account $account;

    #[ORM\Id]
    #[ORM\Column(nullable: false)]
    private int $id;

    #[ORM\Id]
    #[ORM\ManyToOne(targetEntity: Owner::class)]
    #[ORM\JoinColumn('owner_id', 'id', false, false, true)]
    private Owner $owner;
}
