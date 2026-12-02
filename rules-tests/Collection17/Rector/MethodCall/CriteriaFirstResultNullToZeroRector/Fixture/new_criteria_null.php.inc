<?php

namespace Rector\Doctrine\Tests\Collection17\Rector\MethodCall\CriteriaFirstResultNullToZeroRector\Fixture;

use Doctrine\Common\Collections\Criteria;

final class NewCriteriaNull
{
    public function run(): array
    {
        return [
            new Criteria(null, null, null, 10),
            new Criteria(firstResult: null),
        ];
    }
}

?>
-----
<?php

namespace Rector\Doctrine\Tests\Collection17\Rector\MethodCall\CriteriaFirstResultNullToZeroRector\Fixture;

use Doctrine\Common\Collections\Criteria;

final class NewCriteriaNull
{
    public function run(): array
    {
        return [
            new Criteria(null, null, 0, 10),
            new Criteria(firstResult: 0),
        ];
    }
}

?>
