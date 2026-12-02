<?php

namespace Rector\Doctrine\Tests\Orm30\Rector\Attribute\OneToOneAndIndexPositionalArgsToNamedArgsRector\Fixture;

use Doctrine\ORM\Mapping as ORM;

#[ORM\Entity]
#[ORM\Index('email_idx', ['email'])]
#[ORM\Index(null, ['email'])]
#[ORM\Index(columns: ['email'], name: 'named_idx')]
class Skip3xOrderAndAmbiguous
{
    #[ORM\OneToOne(Profile::class, 'user')]
    private $profile;

    #[ORM\OneToOne('user')]
    private $ambiguous;

    #[ORM\OneToOne(null, 'owner')]
    private $ambiguousNull;

    #[ORM\OneToOne(targetEntity: Address::class, inversedBy: 'owner')]
    private $named;

    #[ORM\ManyToOne(Author::class, ['persist'])]
    private $author;
}
