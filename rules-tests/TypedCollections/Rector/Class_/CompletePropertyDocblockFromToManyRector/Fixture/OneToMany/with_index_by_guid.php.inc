<?php

namespace Rector\Doctrine\Tests\TypedCollections\Rector\Class_\CompletePropertyDocblockFromToManyRector\Fixture\OneToMany;

use Doctrine\Common\Collections\Collection;
use Doctrine\ORM\Mapping as ORM;
use Rector\Doctrine\Tests\TypedCollections\Rector\Class_\CompletePropertyDocblockFromToManyRector\Source\TrainingWithGuidId;

/**
 * @ORM\Entity
 */
class WithIndexByGuid
{
    /**
     * @ORM\OneToMany(targetEntity=TrainingWithGuidId::class, mappedBy="trainer", indexBy="id")
     * @var Collection|TrainingWithGuidId[]
     */
    private $trainings = [];

    /**
     * @var Collection|TrainingWithGuidId[]
     */
    #[ORM\OneToMany(targetEntity: TrainingWithGuidId::class, mappedBy: 'trainer', indexBy: 'code')]
    private $codeTrainings = [];

    /**
     * @var Collection|TrainingWithGuidId[]
     */
    #[ORM\OneToMany(targetEntity: TrainingWithGuidId::class, mappedBy: 'trainer', indexBy: 'slug')]
    private $slugTrainings = [];
}

?>
-----
<?php

namespace Rector\Doctrine\Tests\TypedCollections\Rector\Class_\CompletePropertyDocblockFromToManyRector\Fixture\OneToMany;

use Doctrine\Common\Collections\Collection;
use Doctrine\ORM\Mapping as ORM;
use Rector\Doctrine\Tests\TypedCollections\Rector\Class_\CompletePropertyDocblockFromToManyRector\Source\TrainingWithGuidId;

/**
 * @ORM\Entity
 */
class WithIndexByGuid
{
    /**
     * @ORM\OneToMany(targetEntity=TrainingWithGuidId::class, mappedBy="trainer", indexBy="id")
     * @var Collection<string, TrainingWithGuidId>
     */
    private $trainings = [];

    /**
     * @var Collection<string, TrainingWithGuidId>
     */
    #[ORM\OneToMany(targetEntity: TrainingWithGuidId::class, mappedBy: 'trainer', indexBy: 'code')]
    private $codeTrainings = [];

    /**
     * @var Collection<string, TrainingWithGuidId>
     */
    #[ORM\OneToMany(targetEntity: TrainingWithGuidId::class, mappedBy: 'trainer', indexBy: 'slug')]
    private $slugTrainings = [];
}

?>
