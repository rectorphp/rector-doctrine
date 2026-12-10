<?php

namespace Rector\Doctrine\Tests\Collection17\Rector\MethodCall\CriteriaFirstResultNullToZeroRector\Fixture;

use Doctrine\Common\Collections\Criteria;

final class SkipPartialFunctionApplication
{
    public function run(Criteria $criteria): void
    {
        $setFirstResult = $criteria->setFirstResult(null, ...);
        $firstClassCallable = $criteria->setFirstResult(...);
    }
}

?>
