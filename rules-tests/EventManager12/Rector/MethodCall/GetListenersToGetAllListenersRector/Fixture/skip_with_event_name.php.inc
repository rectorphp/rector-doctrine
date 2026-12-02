<?php

namespace Rector\Doctrine\Tests\EventManager12\Rector\MethodCall\GetListenersToGetAllListenersRector\Fixture;

use Doctrine\Common\EventManager;

final class SkipWithEventName
{
    public function run(EventManager $eventManager, $someObject): array
    {
        $someObject->getListeners();

        return $eventManager->getListeners('prePersist');
    }
}
