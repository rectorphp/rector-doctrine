<?php

namespace Rector\Doctrine\Tests\Odm21\Rector\Class_\IdGeneratorParentToInterfaceRector\Fixture;

use Doctrine\ODM\MongoDB\Id\AbstractIdGenerator;
use Doctrine\ODM\MongoDB\Id\IdGenerator;

final class AlreadyImplements extends AbstractIdGenerator implements IdGenerator, \Countable
{
}

?>
-----
<?php

namespace Rector\Doctrine\Tests\Odm21\Rector\Class_\IdGeneratorParentToInterfaceRector\Fixture;

use Doctrine\ODM\MongoDB\Id\AbstractIdGenerator;
use Doctrine\ODM\MongoDB\Id\IdGenerator;

final class AlreadyImplements implements IdGenerator, \Countable
{
}

?>
