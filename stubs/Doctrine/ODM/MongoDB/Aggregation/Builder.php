<?php

declare(strict_types=1);

namespace Doctrine\ODM\MongoDB\Aggregation;

if (class_exists('Doctrine\ODM\MongoDB\Aggregation\Builder')) {
    return;
}

class Builder
{
    public function execute(array $options = []): \Iterator
    {
    }

    public function getAggregation(array $options = [])
    {
    }
}
