<?php

namespace Rector\Doctrine\Tests\Orm27\Rector\MethodCall\UseResultCacheToEnableResultCacheRector\Fixture;

use Doctrine\ORM\Query;

final class SkipNonLiteralBool
{
    public function run(Query $query, bool $useCache, $other)
    {
        $query->useResultCache($useCache, 3600);
        $other->useResultCache(true);
    }
}
