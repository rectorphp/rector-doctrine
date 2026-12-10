<?php

namespace Rector\Doctrine\Tests\TypedCollections\Rector\ClassMethod\NarrowParamUnionToCollectionRector\Fixture;

final class SkipPlainIterableUnion
{
    /**
     * @param iterable<string>|string $contentOrLines
     */
    public function write(iterable|string $contentOrLines): void
    {
    }
}
