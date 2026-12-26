<?php

namespace Rector\Doctrine\Tests\TypedCollections\Rector\Class_\CompleteReturnDocblockFromToManyRector\Fixture\OneToMany;

use Doctrine\ORM\Mapping as ORM;
use Rector\Doctrine\Tests\TypedCollections\Rector\Class_\CompleteReturnDocblockFromToManyRector\Source\TrainingWithGuidId;

#[ORM\Entity]
class WithIndexByGuid
{
    #[ORM\OneToMany(targetEntity: TrainingWithGuidId::class, mappedBy: 'trainer', indexBy: 'code')]
    private $trainings;

    #[ORM\OneToMany(targetEntity: TrainingWithGuidId::class, mappedBy: 'trainer', indexBy: 'slug')]
    private $slugTrainings;

    public function getTrainings()
    {
        return $this->trainings;
    }

    public function getSlugTrainings()
    {
        return $this->slugTrainings;
    }
}

?>
-----
<?php

namespace Rector\Doctrine\Tests\TypedCollections\Rector\Class_\CompleteReturnDocblockFromToManyRector\Fixture\OneToMany;

use Doctrine\ORM\Mapping as ORM;
use Rector\Doctrine\Tests\TypedCollections\Rector\Class_\CompleteReturnDocblockFromToManyRector\Source\TrainingWithGuidId;

#[ORM\Entity]
class WithIndexByGuid
{
    #[ORM\OneToMany(targetEntity: TrainingWithGuidId::class, mappedBy: 'trainer', indexBy: 'code')]
    private $trainings;

    #[ORM\OneToMany(targetEntity: TrainingWithGuidId::class, mappedBy: 'trainer', indexBy: 'slug')]
    private $slugTrainings;

    /**
     * @return \Doctrine\Common\Collections\Collection<string, \Rector\Doctrine\Tests\TypedCollections\Rector\Class_\CompleteReturnDocblockFromToManyRector\Source\TrainingWithGuidId>
     */
    public function getTrainings()
    {
        return $this->trainings;
    }

    /**
     * @return \Doctrine\Common\Collections\Collection<string, \Rector\Doctrine\Tests\TypedCollections\Rector\Class_\CompleteReturnDocblockFromToManyRector\Source\TrainingWithGuidId>
     */
    public function getSlugTrainings()
    {
        return $this->slugTrainings;
    }
}

?>
