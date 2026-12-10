<?php

declare(strict_types=1);

namespace Rector\Doctrine\Tests\TypedCollections\Rector\InArrayOnCollectionToContainsCallRector\Fixture;

use Doctrine\Common\Collections\Collection;

final class SkipPartialFunctionApplication
{
    public Collection $items;

    public function run()
    {
        $inItems = in_array(?, $this->items);
        $firstClassCallable = in_array(...);
    }
}

?>
