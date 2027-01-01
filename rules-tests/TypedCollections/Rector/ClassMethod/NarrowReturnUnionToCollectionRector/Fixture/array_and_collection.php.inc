<?php

namespace Rector\Doctrine\Tests\TypedCollections\Rector\ClassMethod\NarrowReturnUnionToCollectionRector\Fixture;

use Doctrine\Common\Collections\ArrayCollection;

final class ArrayAndCollection
{
    /**
     * @return ArrayCollection|array
     */
    public function someMethod()
    {
    }
}

?>
-----
<?php

namespace Rector\Doctrine\Tests\TypedCollections\Rector\ClassMethod\NarrowReturnUnionToCollectionRector\Fixture;

use Doctrine\Common\Collections\ArrayCollection;
use Doctrine\Common\Collections\Collection;

final class ArrayAndCollection
{
    /**
     * @return Collection
     */
    public function someMethod()
    {
    }
}

?>
