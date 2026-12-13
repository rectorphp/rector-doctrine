<?php

declare(strict_types=1);

namespace Rector\Doctrine\TypedCollections\Rector\FuncCall;

use PhpParser\Node;
use PhpParser\Node\Arg;
use PhpParser\Node\Expr\FuncCall;
use PhpParser\Node\Expr\MethodCall;
use Rector\Doctrine\TypedCollections\TypeAnalyzer\CollectionTypeDetector;
use Rector\Rector\AbstractRector;
use Rector\RuleDoc\CodeSample\CodeSample;
use Rector\RuleDoc\RuleDefinition;

/**
 * @see \Rector\Doctrine\Tests\TypedCollections\Rector\FuncCall\ArrayMapOnCollectionToArrayRector\ArrayMapOnCollectionToArrayRectorTest
 */
final class ArrayMapOnCollectionToArrayRector extends AbstractRector
{
    public function __construct(
        private readonly CollectionTypeDetector $collectionTypeDetector
    ) {
    }

    public function getRuleDefinition(): RuleDefinition
    {
        return new RuleDefinition(
            'Change array_map() and array_filter() on Collection typed property to ->toArray() call, to always provide an array',
            [
                new CodeSample(
                    <<<'CODE_SAMPLE'
use Doctrine\Common\Collections\Collection;

final class ArrayMapOnAssignedVariable
{
    /**
     * @var Collection<int, string>
     */
    public $items;

    public function merge()
    {
        $items = $this->items;

        return array_map(fn ($item) => $item, $items);
    }
}
CODE_SAMPLE
                    ,
                    <<<'CODE_SAMPLE'
use Doctrine\Common\Collections\Collection;

final class ArrayMapOnAssignedVariable
{
    /**
     * @var Collection<int, string>
     */
    public $items;

    public function merge()
    {
        $items = $this->items;

        return array_map(fn ($item) => $item, $items->toArray());
    }
}
CODE_SAMPLE
                ),
            ]
        );
    }

    public function getNodeTypes(): array
    {
        return [FuncCall::class];
    }

    /**
     * @param FuncCall $node
     */
    public function refactor(Node $node): ?FuncCall
    {
        if ($node->isPartialFunctionApplication()) {
            return null;
        }

        if ($this->isName($node->name, 'array_map')) {
            return $this->refactorArrayMap($node, $node->getRawArgs());
        }

        if ($this->isName($node->name, 'array_filter')) {
            return $this->refactorArrayFilter($node, $node->getRawArgs());
        }

        return null;
    }

    /**
     * @param Arg[] $args
     */
    private function refactorArrayMap(FuncCall $funcCall, array $args): null|FuncCall
    {
        $secondArg = $args[1];
        if (! $this->collectionTypeDetector->isCollectionType($secondArg->value)) {
            return null;
        }

        $secondArg->value = new MethodCall($secondArg->value, 'toArray');

        return $funcCall;
    }

    /**
     * @param Arg[] $args
     */
    private function refactorArrayFilter(FuncCall $funcCall, array $args): ?FuncCall
    {
        $firstArg = $args[0];
        if (! $this->collectionTypeDetector->isCollectionType($firstArg->value)) {
            return null;
        }

        $firstArg->value = new MethodCall($firstArg->value, 'toArray');

        return $funcCall;
    }
}
