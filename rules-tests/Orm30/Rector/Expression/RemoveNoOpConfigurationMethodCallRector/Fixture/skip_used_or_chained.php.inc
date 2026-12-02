<?php

namespace Rector\Doctrine\Tests\Orm30\Rector\Expression\RemoveNoOpConfigurationMethodCallRector\Fixture;

use Doctrine\ORM\Configuration;
use Doctrine\ORM\EntityManagerInterface;

final class SkipUsedOrChained
{
    public function configure(Configuration $config, EntityManagerInterface $entityManager, $other): void
    {
        $result = $config->setLazyGhostObjectEnabled(true);
        $entityManager->getConfiguration()->setLazyGhostObjectEnabled(true);
        $other->setRejectIdCollisionInIdentityMap(true);
    }
}
