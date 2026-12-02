<?php

namespace Rector\Doctrine\Tests\Dbal34\Rector\MethodCall\DateIntervalIntToNumericStringRector\Fixture;

use Doctrine\DBAL\Platforms\AbstractPlatform;

final class SkipNonIntLiteral
{
    public function run(AbstractPlatform $platform, int $days, $someObject): array
    {
        return [
            $platform->getDateAddDaysExpression('created_at', $days),
            $platform->getDateAddDaysExpression('created_at', '5'),
            $platform->getDateAddDaysExpression('created_at', 'interval_column'),
            $someObject->getDateAddDaysExpression('created_at', 5),
        ];
    }
}
