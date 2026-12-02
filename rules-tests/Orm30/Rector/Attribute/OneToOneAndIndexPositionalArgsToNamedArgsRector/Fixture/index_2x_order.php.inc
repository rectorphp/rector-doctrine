<?php

namespace Rector\Doctrine\Tests\Orm30\Rector\Attribute\OneToOneAndIndexPositionalArgsToNamedArgsRector\Fixture;

use Doctrine\ORM\Mapping as ORM;

#[ORM\Entity]
#[ORM\Index(['email'], null, 'email_idx')]
#[ORM\Index(['first_name', 'last_name'], flags: ['fulltext'])]
#[ORM\Table(indexes: [new ORM\Index(['created_at'], null, 'created_idx')])]
class Index2xOrder
{
}

?>
-----
<?php

namespace Rector\Doctrine\Tests\Orm30\Rector\Attribute\OneToOneAndIndexPositionalArgsToNamedArgsRector\Fixture;

use Doctrine\ORM\Mapping as ORM;

#[ORM\Entity]
#[ORM\Index(columns: ['email'], name: 'email_idx')]
#[ORM\Index(columns: ['first_name', 'last_name'], flags: ['fulltext'])]
#[ORM\Table(indexes: [new ORM\Index(columns: ['created_at'], name: 'created_idx')])]
class Index2xOrder
{
}

?>
