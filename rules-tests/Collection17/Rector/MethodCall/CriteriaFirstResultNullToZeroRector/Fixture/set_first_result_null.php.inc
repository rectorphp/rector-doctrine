<?php

namespace Rector\Doctrine\Tests\Collection17\Rector\MethodCall\CriteriaFirstResultNullToZeroRector\Fixture;

use Doctrine\Common\Collections\Criteria;

final class SetFirstResultNull
{
    public function run(Criteria $criteria): Criteria
    {
        return $criteria->setFirstResult(null)
            ->setMaxResults(10);
    }
}

?>
-----
<?php

namespace Rector\Doctrine\Tests\Collection17\Rector\MethodCall\CriteriaFirstResultNullToZeroRector\Fixture;

use Doctrine\Common\Collections\Criteria;

final class SetFirstResultNull
{
    public function run(Criteria $criteria): Criteria
    {
        return $criteria->setFirstResult(0)
            ->setMaxResults(10);
    }
}

?>
