<?php

namespace Rector\Doctrine\Tests\Orm30\Rector\Attribute\OneToOneAndIndexPositionalArgsToNamedArgsRector\Fixture;

use Doctrine\ORM\Mapping as ORM;

#[ORM\Entity]
class OneToOne2xOrder
{
    #[ORM\OneToOne('user', null, Profile::class)]
    private $profile;

    #[ORM\OneToOne(null, 'owner', Address::class, ['persist'], 'EAGER', true)]
    private $address;

    #[ORM\OneToOne('user', targetEntity: Avatar::class)]
    private $avatar;
}

?>
-----
<?php

namespace Rector\Doctrine\Tests\Orm30\Rector\Attribute\OneToOneAndIndexPositionalArgsToNamedArgsRector\Fixture;

use Doctrine\ORM\Mapping as ORM;

#[ORM\Entity]
class OneToOne2xOrder
{
    #[ORM\OneToOne(mappedBy: 'user', targetEntity: Profile::class)]
    private $profile;

    #[ORM\OneToOne(inversedBy: 'owner', targetEntity: Address::class, cascade: ['persist'], fetch: 'EAGER', orphanRemoval: true)]
    private $address;

    #[ORM\OneToOne(mappedBy: 'user', targetEntity: Avatar::class)]
    private $avatar;
}

?>
