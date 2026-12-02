<?php

declare(strict_types=1);

namespace Doctrine\Common\DataFixtures;

if (interface_exists('Doctrine\Common\DataFixtures\DependentFixtureInterface')) {
    return;
}

interface DependentFixtureInterface
{
    public function getDependencies();
}
