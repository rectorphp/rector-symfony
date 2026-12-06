<?php

namespace Rector\Symfony\Tests\Symfony25\Rector\MethodCall\AddViolationToBuildViolationRector\Fixture;

class SkipFirstClassCallable extends \Symfony\Component\Validator\ConstraintValidator
{
    public function validate($protocol, \Symfony\Component\Validator\Constraint $constraint)
    {
        $addViolationAt = $this->context->addViolationAt(...);
    }
}
