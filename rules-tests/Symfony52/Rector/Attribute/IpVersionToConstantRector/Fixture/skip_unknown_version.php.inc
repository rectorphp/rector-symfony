<?php

namespace Rector\Symfony\Tests\Symfony52\Rector\Attribute\IpVersionToConstantRector\Fixture;

use Symfony\Component\Validator\Constraints as Assert;

final class SkipUnknownVersion
{
    #[Assert\Ip(version: '5')]
    public $ip;
}
