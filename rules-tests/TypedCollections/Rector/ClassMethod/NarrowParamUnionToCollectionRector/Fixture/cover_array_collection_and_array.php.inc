<?php

namespace Rector\Doctrine\Tests\TypedCollections\Rector\ClassMethod\NarrowParamUnionToCollectionRector\Fixture;

use Doctrine\Common\Collections\ArrayCollection;

final class ArrayCollectionAndArray
{
    /**
     * @param ArrayCollection|array<float, string> $items
     */
    public function someMethod($items)
    {

    }
}

?>
-----
<?php

namespace Rector\Doctrine\Tests\TypedCollections\Rector\ClassMethod\NarrowParamUnionToCollectionRector\Fixture;

use Doctrine\Common\Collections\ArrayCollection;
use Doctrine\Common\Collections\Collection;

final class ArrayCollectionAndArray
{
    /**
     * @param Collection<float, string> $items
     */
    public function someMethod($items)
    {

    }
}

?>
