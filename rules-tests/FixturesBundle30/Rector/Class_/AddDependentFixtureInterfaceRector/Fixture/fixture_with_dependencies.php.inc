<?php

namespace Rector\Doctrine\Tests\FixturesBundle30\Rector\Class_\AddDependentFixtureInterfaceRector\Fixture;

use Doctrine\Bundle\FixturesBundle\Fixture;

final class FixtureWithDependencies extends Fixture implements \Countable
{
    public function getDependencies(): array
    {
        return [SomeOtherFixture::class];
    }

    public function count(): int
    {
        return 0;
    }
}

?>
-----
<?php

namespace Rector\Doctrine\Tests\FixturesBundle30\Rector\Class_\AddDependentFixtureInterfaceRector\Fixture;

use Doctrine\Bundle\FixturesBundle\Fixture;
use Doctrine\Common\DataFixtures\DependentFixtureInterface;

final class FixtureWithDependencies extends Fixture implements \Countable, DependentFixtureInterface
{
    public function getDependencies(): array
    {
        return [SomeOtherFixture::class];
    }

    public function count(): int
    {
        return 0;
    }
}

?>
