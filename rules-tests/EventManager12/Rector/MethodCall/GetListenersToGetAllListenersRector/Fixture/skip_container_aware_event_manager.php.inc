<?php

namespace Rector\Doctrine\Tests\EventManager12\Rector\MethodCall\GetListenersToGetAllListenersRector\Fixture;

use Symfony\Bridge\Doctrine\ContainerAwareEventManager;

function skipContainerAwareEventManager(ContainerAwareEventManager $eventManager)
{
    return $eventManager->getListeners();
}
