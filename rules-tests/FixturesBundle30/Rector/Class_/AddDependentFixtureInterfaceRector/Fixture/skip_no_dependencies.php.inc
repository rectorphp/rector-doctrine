<?php

namespace Rector\Doctrine\Tests\FixturesBundle30\Rector\Class_\AddDependentFixtureInterfaceRector\Fixture;

use Doctrine\Bundle\FixturesBundle\Fixture;

final class SkipNoDependencies extends Fixture
{
}

final class SkipNotFixture
{
    public function getDependencies(): array
    {
        return [];
    }
}
