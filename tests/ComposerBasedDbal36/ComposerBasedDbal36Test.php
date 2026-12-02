<?php

declare(strict_types=1);

namespace Rector\Doctrine\Tests\ComposerBasedDbal36;

use Iterator;
use PHPUnit\Framework\Attributes\DataProvider;
use Rector\Testing\PHPUnit\AbstractRectorTestCase;

final class ComposerBasedDbal36Test extends AbstractRectorTestCase
{
    #[DataProvider('provideData')]
    public function test(string $filePath): void
    {
        $this->doTestFile($filePath);
    }

    public static function provideData(): Iterator
    {
        return self::yieldFilesFromDirectory(__DIR__ . '/Fixture');
    }

    public function provideConfigFilePath(): string
    {
        return __DIR__ . '/config/composer_based.php';
    }

    protected function provideComposerJsonFilePath(): string
    {
        // dbal 3.6 without orm, to check renames available before dbal 4.0 apply
        return __DIR__ . '/composer.json';
    }
}
