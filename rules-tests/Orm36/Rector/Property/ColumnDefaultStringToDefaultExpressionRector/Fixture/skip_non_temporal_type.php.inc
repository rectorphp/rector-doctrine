<?php

namespace Rector\Doctrine\Tests\Orm36\Rector\Property\ColumnDefaultStringToDefaultExpressionRector\Fixture;

use Doctrine\ORM\Mapping as ORM;

#[ORM\Entity]
class SkipNonTemporalType
{
    #[ORM\Column(type: 'string', options: ['default' => 'CURRENT_TIMESTAMP'])]
    private $label;

    #[ORM\Column(type: 'date', options: ['default' => 'CURRENT_TIMESTAMP'])]
    private $mismatchedType;

    #[ORM\Column(options: ['default' => 'CURRENT_TIMESTAMP'])]
    private $untyped;

    #[ORM\Column(type: 'datetime', options: ['default' => '2020-01-01 00:00:00'])]
    private $fixedDate;

    #[ORM\Column(type: 'datetime', columnDefinition: 'DATETIME DEFAULT CURRENT_TIMESTAMP')]
    private $columnDefinition;
}
