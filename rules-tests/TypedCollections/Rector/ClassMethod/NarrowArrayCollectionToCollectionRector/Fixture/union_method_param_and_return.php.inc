<?php

namespace Rector\Doctrine\Tests\TypedCollections\Rector\ClassMethod\NarrowArrayCollectionToCollectionRector\Fixture;

use Doctrine\Common\Collections\ArrayCollection;

final class UnionMethodParamAndReturn
{
    /**
     * @param ArrayCollection|string[] $items
     * @return ArrayCollection|string[]
     */
    public function something($items)
    {
        return $items;
    }
}

?>
-----
<?php

namespace Rector\Doctrine\Tests\TypedCollections\Rector\ClassMethod\NarrowArrayCollectionToCollectionRector\Fixture;

use Doctrine\Common\Collections\ArrayCollection;
use Doctrine\Common\Collections\Collection;

final class UnionMethodParamAndReturn
{
    /**
     * @param Collection|string[] $items
     * @return Collection|string[]
     */
    public function something($items)
    {
        return $items;
    }
}

?>
