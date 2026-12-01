<?php

namespace Rector\Doctrine\Tests\Orm40\Rector\Expression\RemoveProxyConfigurationMethodCallRector\Fixture;

use Doctrine\ORM\Configuration;
use Doctrine\ORM\EntityManagerInterface;

final class SkipUsedOrChained
{
    public function configure(Configuration $config, EntityManagerInterface $entityManager, $other): void
    {
        $result = $config->setProxyDir(__DIR__);
        $entityManager->getConfiguration()->setProxyNamespace('Proxies');
        $other->setProxyDir(__DIR__);
    }
}
