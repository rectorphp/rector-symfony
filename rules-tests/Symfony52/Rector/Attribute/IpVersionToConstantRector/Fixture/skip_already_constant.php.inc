<?php

namespace Rector\Symfony\Tests\Symfony52\Rector\Attribute\IpVersionToConstantRector\Fixture;

use Symfony\Component\Validator\Constraints as Assert;

final class AlreadyConstant
{
    #[Assert\Ip(version: Assert\Ip::ALL)]
    public $ip;
}
