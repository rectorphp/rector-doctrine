<?php

namespace Rector\Doctrine\Tests\Orm30\Rector\Expression\RemoveNoOpConfigurationMethodCallRector\Fixture;

use Doctrine\ORM\Configuration;

final class RemoveNoOpCalls
{
    public function configure(Configuration $config): void
    {
        $config->setLazyGhostObjectEnabled(true);
        $config->setRejectIdCollisionInIdentityMap(true);
        $config->setEagerFetchBatchSize(50);
    }
}

?>
-----
<?php

namespace Rector\Doctrine\Tests\Orm30\Rector\Expression\RemoveNoOpConfigurationMethodCallRector\Fixture;

use Doctrine\ORM\Configuration;

final class RemoveNoOpCalls
{
    public function configure(Configuration $config): void
    {
        $config->setEagerFetchBatchSize(50);
    }
}

?>
