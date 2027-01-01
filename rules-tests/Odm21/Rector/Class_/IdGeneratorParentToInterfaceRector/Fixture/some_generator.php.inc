<?php

namespace Rector\Doctrine\Tests\Odm21\Rector\Class_\IdGeneratorParentToInterfaceRector\Fixture;

use Doctrine\ODM\MongoDB\Id\AbstractIdGenerator;

final class SomeGenerator extends AbstractIdGenerator
{
}

?>
-----
<?php

namespace Rector\Doctrine\Tests\Odm21\Rector\Class_\IdGeneratorParentToInterfaceRector\Fixture;

use Doctrine\ODM\MongoDB\Id\AbstractIdGenerator;
use Doctrine\ODM\MongoDB\Id\IdGenerator;

final class SomeGenerator implements IdGenerator
{
}

?>
