<?php

namespace Rector\Doctrine\Tests\Odm22\Rector\MethodCall\AggregationBuilderExecuteToGetAggregationRector\Fixture;

final class SkipOtherObject
{
    public function run(\PDOStatement $statement)
    {
        return $statement->execute([]);
    }
}
