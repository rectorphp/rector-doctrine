<?php

namespace Rector\Doctrine\Tests\ComposerBased\Fixture;

use Doctrine\Bundle\DoctrineBundle\Mapping\ContainerAwareEntityListenerResolver;
use Doctrine\Persistence\Reflection\RuntimePublicReflectionProperty;
use Doctrine\Persistence\Reflection\TypedNoDefaultRuntimePublicReflectionProperty;

final class VersionBoundPersistenceBundleRenames
{
    public function run(ContainerAwareEntityListenerResolver $resolver)
    {
        $property = new RuntimePublicReflectionProperty(self::class, 'name');
        $typedProperty = new TypedNoDefaultRuntimePublicReflectionProperty(self::class, 'name');
    }
}

?>
-----
<?php

namespace Rector\Doctrine\Tests\ComposerBased\Fixture;

use Doctrine\Bundle\DoctrineBundle\Mapping\ContainerAwareEntityListenerResolver;
use Doctrine\Persistence\Reflection\RuntimePublicReflectionProperty;
use Doctrine\Persistence\Reflection\TypedNoDefaultRuntimePublicReflectionProperty;

final class VersionBoundPersistenceBundleRenames
{
    public function run(\Doctrine\Bundle\DoctrineBundle\Mapping\ContainerEntityListenerResolver $resolver)
    {
        $property = new \Doctrine\Persistence\Reflection\RuntimeReflectionProperty(self::class, 'name');
        $typedProperty = new \Doctrine\Persistence\Reflection\TypedNoDefaultReflectionProperty(self::class, 'name');
    }
}

?>
