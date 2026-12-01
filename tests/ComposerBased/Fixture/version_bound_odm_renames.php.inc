<?php

namespace Rector\Doctrine\Tests\ComposerBased\Fixture;

use Doctrine\ODM\MongoDB\Aggregation\Stage\Match;
use Doctrine\ODM\MongoDB\Mapping\Annotations\EncryptQuery;
use Doctrine\ODM\MongoDB\Types\Type;

final class VersionBoundOdmRenames
{
    public function run(Match $match)
    {
        return [Type::BOOLEAN, Type::INTEGER, Type::INTID, EncryptQuery::Equality];
    }
}

?>
-----
<?php

namespace Rector\Doctrine\Tests\ComposerBased\Fixture;

use Doctrine\ODM\MongoDB\Aggregation\Stage\Match;
use Doctrine\ODM\MongoDB\Mapping\Annotations\EncryptQuery;
use Doctrine\ODM\MongoDB\Types\Type;

final class VersionBoundOdmRenames
{
    public function run(\Doctrine\ODM\MongoDB\Aggregation\Stage\MatchStage $match)
    {
        return [Type::BOOL, Type::INT, Type::INT, \Doctrine\ODM\MongoDB\Mapping\EncryptQuery::Equality];
    }
}

?>
