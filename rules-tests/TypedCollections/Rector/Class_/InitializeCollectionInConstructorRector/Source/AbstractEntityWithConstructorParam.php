<?php

declare(strict_types=1);

namespace Rector\Doctrine\Tests\TypedCollections\Rector\Class_\InitializeCollectionInConstructorRector\Source;

abstract class AbstractEntityWithConstructorParam
{
    public function __construct(
        protected string $name
    ) {
    }
}
