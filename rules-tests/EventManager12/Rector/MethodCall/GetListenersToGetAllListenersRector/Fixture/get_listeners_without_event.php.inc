<?php

namespace Rector\Doctrine\Tests\EventManager12\Rector\MethodCall\GetListenersToGetAllListenersRector\Fixture;

use Doctrine\Common\EventManager;

final class GetListenersWithoutEvent
{
    public function run(EventManager $eventManager): array
    {
        return $eventManager->getListeners();
    }
}

?>
-----
<?php

namespace Rector\Doctrine\Tests\EventManager12\Rector\MethodCall\GetListenersToGetAllListenersRector\Fixture;

use Doctrine\Common\EventManager;

final class GetListenersWithoutEvent
{
    public function run(EventManager $eventManager): array
    {
        return $eventManager->getAllListeners();
    }
}

?>
