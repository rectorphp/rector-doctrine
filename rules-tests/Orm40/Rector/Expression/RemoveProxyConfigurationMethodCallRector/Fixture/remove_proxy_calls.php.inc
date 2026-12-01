<?php

namespace Rector\Doctrine\Tests\Orm40\Rector\Expression\RemoveProxyConfigurationMethodCallRector\Fixture;

use Doctrine\ORM\Configuration;

final class RemoveProxyCalls
{
    public function configure(Configuration $config, bool $isDevMode): void
    {
        $config->setProxyDir(__DIR__ . '/proxies');
        $config->setProxyNamespace('Proxies');
        $config->setAutoGenerateProxyClasses($isDevMode);
        $config->enableNativeLazyObjects(true);
        $config->setEagerFetchBatchSize(50);
    }
}

?>
-----
<?php

namespace Rector\Doctrine\Tests\Orm40\Rector\Expression\RemoveProxyConfigurationMethodCallRector\Fixture;

use Doctrine\ORM\Configuration;

final class RemoveProxyCalls
{
    public function configure(Configuration $config, bool $isDevMode): void
    {
        $config->setEagerFetchBatchSize(50);
    }
}

?>
