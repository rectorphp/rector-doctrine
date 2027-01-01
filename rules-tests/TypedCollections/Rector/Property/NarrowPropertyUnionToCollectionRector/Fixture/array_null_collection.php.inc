<?php

namespace Rector\Doctrine\Tests\TypedCollections\Rector\Property\NarrowPropertyUnionToCollectionRector\Fixture;

use Doctrine\Common\Collections\ArrayCollection;

final class SomePropertyWithManyTypes
{
    /**
     * @var ArrayCollection<int>|null
     */
    public $items;
}

?>
-----
<?php

namespace Rector\Doctrine\Tests\TypedCollections\Rector\Property\NarrowPropertyUnionToCollectionRector\Fixture;

use Doctrine\Common\Collections\ArrayCollection;
use Doctrine\Common\Collections\Collection;

final class SomePropertyWithManyTypes
{
    /**
     * @var Collection<int>|null
     */
    public $items;
}

?>
