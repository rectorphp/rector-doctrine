<?php

declare(strict_types=1);

namespace Doctrine\Bundle\FixturesBundle;

use Doctrine\Common\DataFixtures\AbstractFixture;

if (class_exists('Doctrine\Bundle\FixturesBundle\Fixture')) {
    return;
}

abstract class Fixture extends AbstractFixture
{
}
