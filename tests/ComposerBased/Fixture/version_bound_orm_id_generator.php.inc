<?php

namespace Rector\Doctrine\Tests\ComposerBased\Fixture;

use Doctrine\ORM\EntityManager;
use Doctrine\ORM\Id\AbstractIdGenerator;

final class VersionBoundOrmIdGenerator extends AbstractIdGenerator
{
    public function generate(EntityManager $em, $entity)
    {
        return 1;
    }
}

?>
-----
<?php

namespace Rector\Doctrine\Tests\ComposerBased\Fixture;

use Doctrine\ORM\EntityManager;
use Doctrine\ORM\Id\AbstractIdGenerator;

final class VersionBoundOrmIdGenerator extends AbstractIdGenerator
{
    public function generateId(\Doctrine\ORM\EntityManagerInterface $em, $entity)
    {
        return 1;
    }
}

?>
