<?php

namespace Rector\Doctrine\Tests\Orm40\Rector\Expression\RemoveProxyConfigurationMethodCallRector\Fixture;

use Doctrine\ORM\Configuration;

final class SkipSideEffectArgument
{
    public function configure(Configuration $config): void
    {
        $config->setProxyDir($this->createProxyDir());
    }

    private function createProxyDir(): string
    {
        return __DIR__;
    }
}
