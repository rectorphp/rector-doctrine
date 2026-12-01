<?php

namespace Rector\Doctrine\Tests\Orm30\Rector\Expression\RemoveNoOpConfigurationMethodCallRector\Fixture;

use Doctrine\ORM\Configuration;

final class SkipSideEffectArgument
{
    public function configure(Configuration $config): void
    {
        $config->setLazyGhostObjectEnabled($this->isEnabled());
    }

    private function isEnabled(): bool
    {
        return true;
    }
}
