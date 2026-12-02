<?php

namespace Rector\Doctrine\Tests\FixturesBundle30\Rector\Class_\AddDependentFixtureInterfaceRector\Fixture;

use Doctrine\Bundle\FixturesBundle\Fixture;
use Doctrine\Common\DataFixtures\DependentFixtureInterface;

final class SkipAlreadyImplements extends Fixture implements DependentFixtureInterface
{
    public function getDependencies(): array
    {
        return [SomeOtherFixture::class];
    }
}
