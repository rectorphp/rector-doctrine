<?php

declare(strict_types=1);

namespace Doctrine\Common\DataFixtures;

use Doctrine\Persistence\ObjectManager;

if (interface_exists('Doctrine\Common\DataFixtures\FixtureInterface')) {
    return;
}

interface FixtureInterface
{
    public function load(ObjectManager $manager);
}
