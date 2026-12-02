<?php

namespace Rector\Doctrine\Tests\Orm27\Rector\MethodCall\UseResultCacheToEnableResultCacheRector\Fixture;

use Doctrine\ORM\Query;

final class UseResultCache
{
    public function run(Query $query)
    {
        $query->useResultCache(true);
        $query->useResultCache(true, 3600, 'some_id');
        $query->useResultCache(false);

        return $query->useResultCache(true, 60)->getResult();
    }
}

?>
-----
<?php

namespace Rector\Doctrine\Tests\Orm27\Rector\MethodCall\UseResultCacheToEnableResultCacheRector\Fixture;

use Doctrine\ORM\Query;

final class UseResultCache
{
    public function run(Query $query)
    {
        $query->enableResultCache();
        $query->enableResultCache(3600, 'some_id');
        $query->disableResultCache();

        return $query->enableResultCache(60)->getResult();
    }
}

?>
