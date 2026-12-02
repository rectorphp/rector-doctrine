<?php

namespace Rector\Doctrine\Tests\ComposerBased\Fixture;

final class VersionBoundClassMetadataInfo
{
    public function run(\Doctrine\ORM\Mapping\ClassMetadataInfo $classMetadata)
    {
        return $classMetadata->generatorType === \Doctrine\ORM\Mapping\ClassMetadataInfo::GENERATOR_TYPE_NONE;
    }
}

?>
-----
<?php

namespace Rector\Doctrine\Tests\ComposerBased\Fixture;

final class VersionBoundClassMetadataInfo
{
    public function run(\Doctrine\ORM\Mapping\ClassMetadata $classMetadata)
    {
        return $classMetadata->generatorType === \Doctrine\ORM\Mapping\ClassMetadata::GENERATOR_TYPE_NONE;
    }
}

?>
