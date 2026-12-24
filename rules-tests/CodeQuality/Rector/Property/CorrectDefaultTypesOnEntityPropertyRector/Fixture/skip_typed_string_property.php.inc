<?php

namespace Rector\Doctrine\Tests\CodeQuality\Rector\Property\CorrectDefaultTypesOnEntityPropertyRector\Fixture;

use Doctrine\ORM\Mapping as ORM;

/**
 * @ORM\Entity()
 */
class SkipTypedStringProperty
{
    /**
     * @ORM\Column(type="integer")
     */
    private string $count = '5';

    /**
     * @ORM\Column(type="boolean")
     */
    private string $isOld = '0';
}
