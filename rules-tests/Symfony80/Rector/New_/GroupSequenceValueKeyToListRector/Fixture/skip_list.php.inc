<?php

namespace Rector\Symfony\Tests\Symfony80\Rector\New_\GroupSequenceValueKeyToListRector\Fixture;

use Symfony\Component\Validator\Constraints\GroupSequence;

final class SkipList
{
    public function run(): GroupSequence
    {
        return new GroupSequence(['group 1', 'group 2']);
    }
}
