<?php

namespace Rector\Doctrine\Tests\TypedCollections\Rector\ClassMethod\NarrowArrayCollectionToCollectionRector\Fixture;

use Doctrine\Common\Collections\ArrayCollection;

final class NativeParamNullableTypeDeclaration
{
    private $items;

    /**
     * @param \Doctrine\Common\Collections\Collection<int, string> $items
     */
    public function someMethod(?ArrayCollection $items): void
    {
        $this->items = $items;
    }
}

?>
-----
<?php

namespace Rector\Doctrine\Tests\TypedCollections\Rector\ClassMethod\NarrowArrayCollectionToCollectionRector\Fixture;

use Doctrine\Common\Collections\ArrayCollection;
use Doctrine\Common\Collections\Collection;

final class NativeParamNullableTypeDeclaration
{
    private $items;

    /**
     * @param \Doctrine\Common\Collections\Collection<int, string> $items
     */
    public function someMethod(?Collection $items): void
    {
        $this->items = $items;
    }
}

?>
