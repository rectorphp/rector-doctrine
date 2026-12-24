<?php

declare(strict_types=1);

namespace Rector\Doctrine\Tests\TypedCollections\Rector\Class_\CompletePropertyDocblockFromToManyRector\Source;

use Doctrine\ORM\Mapping as ORM;

final class TrainingWithGuidId
{
    /**
     * @ORM\Column(name="id", type="guid")
     * @ORM\Id
     */
    private string $id;

    #[ORM\Column(type: 'guid')]
    private string $code;

    #[ORM\Column]
    private string $slug;
}
