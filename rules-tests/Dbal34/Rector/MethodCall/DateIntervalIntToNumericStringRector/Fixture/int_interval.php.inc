<?php

namespace Rector\Doctrine\Tests\Dbal34\Rector\MethodCall\DateIntervalIntToNumericStringRector\Fixture;

use Doctrine\DBAL\Platforms\AbstractPlatform;
use Doctrine\DBAL\Platforms\MySQLPlatform;

final class IntInterval
{
    public function run(AbstractPlatform $platform, MySQLPlatform $mySQLPlatform): array
    {
        return [
            $platform->getDateAddDaysExpression('created_at', 5),
            $mySQLPlatform->getDateSubHourExpression('created_at', 12),
        ];
    }
}

?>
-----
<?php

namespace Rector\Doctrine\Tests\Dbal34\Rector\MethodCall\DateIntervalIntToNumericStringRector\Fixture;

use Doctrine\DBAL\Platforms\AbstractPlatform;
use Doctrine\DBAL\Platforms\MySQLPlatform;

final class IntInterval
{
    public function run(AbstractPlatform $platform, MySQLPlatform $mySQLPlatform): array
    {
        return [
            $platform->getDateAddDaysExpression('created_at', '5'),
            $mySQLPlatform->getDateSubHourExpression('created_at', '12'),
        ];
    }
}

?>
