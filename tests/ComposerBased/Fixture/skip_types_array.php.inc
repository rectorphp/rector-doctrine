<?php

namespace Rector\Doctrine\Tests\ComposerBased\Fixture;

use Doctrine\DBAL\Types\Types;

final class SkipTypesArray
{
    // array type stores serialize() output, simple_array stores comma separated values, renaming would break stored data
    public function run()
    {
        return Types::ARRAY;
    }
}
