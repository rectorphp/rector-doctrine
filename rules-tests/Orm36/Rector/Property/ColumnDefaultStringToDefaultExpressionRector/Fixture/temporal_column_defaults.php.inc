<?php

namespace Rector\Doctrine\Tests\Orm36\Rector\Property\ColumnDefaultStringToDefaultExpressionRector\Fixture;

use Doctrine\DBAL\Types\Types;
use Doctrine\ORM\Mapping as ORM;

#[ORM\Entity]
class TemporalColumnDefaults
{
    #[ORM\Column(type: 'datetime', options: ['default' => 'CURRENT_TIMESTAMP'])]
    private $createdAt;

    #[ORM\Column(type: Types::DATETIMETZ_IMMUTABLE, nullable: false, options: ['default' => 'CURRENT_TIMESTAMP', 'comment' => 'some'])]
    private $updatedAt;

    #[ORM\Column(type: Types::TIME_MUTABLE, options: ['default' => 'CURRENT_TIME'])]
    private $time;

    #[ORM\Column(type: 'date_immutable', options: ['default' => 'CURRENT_DATE'])]
    private $date;

    #[ORM\Column(options: ['default' => 'CURRENT_TIMESTAMP'])]
    private ?\DateTimeImmutable $inferredType = null;

    public function __construct(
        #[ORM\Column(type: 'datetime_immutable', options: ['default' => 'CURRENT_TIMESTAMP'])]
        private \DateTimeImmutable $promoted,
    ) {
    }
}

?>
-----
<?php

namespace Rector\Doctrine\Tests\Orm36\Rector\Property\ColumnDefaultStringToDefaultExpressionRector\Fixture;

use Doctrine\DBAL\Types\Types;
use Doctrine\ORM\Mapping as ORM;

#[ORM\Entity]
class TemporalColumnDefaults
{
    #[ORM\Column(type: 'datetime', options: ['default' => new \Doctrine\DBAL\Schema\DefaultExpression\CurrentTimestamp()])]
    private $createdAt;

    #[ORM\Column(type: Types::DATETIMETZ_IMMUTABLE, nullable: false, options: ['default' => new \Doctrine\DBAL\Schema\DefaultExpression\CurrentTimestamp(), 'comment' => 'some'])]
    private $updatedAt;

    #[ORM\Column(type: Types::TIME_MUTABLE, options: ['default' => new \Doctrine\DBAL\Schema\DefaultExpression\CurrentTime()])]
    private $time;

    #[ORM\Column(type: 'date_immutable', options: ['default' => new \Doctrine\DBAL\Schema\DefaultExpression\CurrentDate()])]
    private $date;

    #[ORM\Column(options: ['default' => new \Doctrine\DBAL\Schema\DefaultExpression\CurrentTimestamp()])]
    private ?\DateTimeImmutable $inferredType = null;

    public function __construct(
        #[ORM\Column(type: 'datetime_immutable', options: ['default' => new \Doctrine\DBAL\Schema\DefaultExpression\CurrentTimestamp()])]
        private \DateTimeImmutable $promoted,
    ) {
    }
}

?>
