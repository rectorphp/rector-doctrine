<?php

declare(strict_types=1);

namespace Doctrine\Migrations;

use Doctrine\DBAL\Schema\Schema;

if (class_exists('Doctrine\Migrations\AbstractMigration')) {
    return;
}

abstract class AbstractMigration
{
    abstract public function up(Schema $schema): void;

    abstract public function down(Schema $schema): void;
}
