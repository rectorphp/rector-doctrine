<?php

namespace Rector\Doctrine\Tests\ComposerBased\Fixture;

use Doctrine\Common\Collections\Criteria;

final class VersionBoundCriteriaSortDirection
{
    public function run(Criteria $criteria)
    {
        $criteria->orderBy(['name' => 'ASC', 'date' => Criteria::DESC]);
    }
}

?>
-----
<?php

namespace Rector\Doctrine\Tests\ComposerBased\Fixture;

use Doctrine\Common\Collections\Criteria;

final class VersionBoundCriteriaSortDirection
{
    public function run(Criteria $criteria)
    {
        $criteria->orderBy(['name' => \SortDirection::Ascending, 'date' => \SortDirection::Descending]);
    }
}

?>
