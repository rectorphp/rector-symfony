<?php

namespace Rector\Symfony\Tests\Symfony52\Rector\Attribute\IpVersionToConstantRector\Fixture;

use Symfony\Component\Validator\Constraints as Assert;

final class SomeClass
{
    #[Assert\Ip(version: 'all')]
    public $ip;
}

final class OtherClass
{
    #[Assert\Ip(version: '4')]
    public $ip;
}

final class AnotherClass
{
    #[Assert\Ip(version: '6')]
    public $ip;
}
-----
<?php

namespace Rector\Symfony\Tests\Symfony52\Rector\Attribute\IpVersionToConstantRector\Fixture;

use Symfony\Component\Validator\Constraints as Assert;

final class SomeClass
{
    #[Assert\Ip(version: \Symfony\Component\Validator\Constraints\Ip::ALL)]
    public $ip;
}

final class OtherClass
{
    #[Assert\Ip(version: \Symfony\Component\Validator\Constraints\Ip::V4)]
    public $ip;
}

final class AnotherClass
{
    #[Assert\Ip(version: \Symfony\Component\Validator\Constraints\Ip::V6)]
    public $ip;
}
