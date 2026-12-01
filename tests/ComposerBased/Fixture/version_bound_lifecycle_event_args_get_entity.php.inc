<?php

namespace Rector\Doctrine\Tests\ComposerBased\Fixture;

use Doctrine\Persistence\Event\LifecycleEventArgs;

final class VersionBoundLifecycleEventArgsGetEntity
{
    public function prePersist(LifecycleEventArgs $lifecycleEventArgs)
    {
        return $lifecycleEventArgs->getEntity();
    }
}

?>
-----
<?php

namespace Rector\Doctrine\Tests\ComposerBased\Fixture;

use Doctrine\Persistence\Event\LifecycleEventArgs;

final class VersionBoundLifecycleEventArgsGetEntity
{
    public function prePersist(LifecycleEventArgs $lifecycleEventArgs)
    {
        return $lifecycleEventArgs->getObject();
    }
}

?>
