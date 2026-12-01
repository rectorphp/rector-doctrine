<?php

namespace Rector\Doctrine\Tests\Odm22\Rector\MethodCall\AggregationBuilderExecuteToGetAggregationRector\Fixture;

use Doctrine\ODM\MongoDB\Aggregation\Builder;

final class SomeExecute
{
    public function run(Builder $builder)
    {
        $result = $builder->execute();

        return $builder->execute(['allowDiskUse' => true]);
    }
}

?>
-----
<?php

namespace Rector\Doctrine\Tests\Odm22\Rector\MethodCall\AggregationBuilderExecuteToGetAggregationRector\Fixture;

use Doctrine\ODM\MongoDB\Aggregation\Builder;

final class SomeExecute
{
    public function run(Builder $builder)
    {
        $result = $builder->getAggregation()->getIterator();

        return $builder->getAggregation(['allowDiskUse' => true])->getIterator();
    }
}

?>
