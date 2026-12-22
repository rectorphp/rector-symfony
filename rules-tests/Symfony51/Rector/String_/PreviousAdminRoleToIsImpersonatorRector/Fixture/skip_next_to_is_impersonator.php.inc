<?php

namespace Rector\Symfony\Tests\Symfony51\Rector\String_\PreviousAdminRoleToIsImpersonatorRector\Fixture;

use PHPUnit\Framework\TestCase;

final class SkipNextToIsImpersonator extends TestCase
{
    public function run()
    {
        $constraint = $this->logicalOr('IS_IMPERSONATOR', 'ROLE_PREVIOUS_ADMIN');

        return ['IS_IMPERSONATOR', 'ROLE_PREVIOUS_ADMIN'];
    }
}
