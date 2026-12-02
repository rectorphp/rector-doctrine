<?php

namespace Rector\Doctrine\Tests\Collection17\Rector\MethodCall\CriteriaFirstResultNullToZeroRector\Fixture;

use Doctrine\Common\Collections\Criteria;

final class SkipNonNullOrOtherObject
{
    public function run(Criteria $criteria, ?int $offset, SomePaginator $somePaginator): void
    {
        $criteria->setFirstResult($offset);
        $criteria->setFirstResult(5);
        $somePaginator->setFirstResult(null);

        new Criteria(null, null, $offset, null);
        new Criteria(maxResults: null);
    }
}

final class SomePaginator
{
    public function setFirstResult(?int $firstResult): void
    {
    }
}
