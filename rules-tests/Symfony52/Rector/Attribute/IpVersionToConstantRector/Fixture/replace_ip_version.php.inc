<?php

namespace Rector\Symfony\Tests\Symfony52\Rector\Attribute\IpVersionToConstantRector\Fixture;

use Symfony\Component\Validator\Constraints as Assert;

#[Assert\Ip(version: 'all')]
final class SomeClass
{
}

#[Assert\Ip(version: '4')]
final class OtherClass
{
}

#[Assert\Ip(version: '6')]
final class AnotherClass
{
}
-----
<?php

namespace Rector\Symfony\Tests\Symfony52\Rector\Attribute\IpVersionToConstantRector\Fixture;

use Symfony\Component\Validator\Constraints as Assert;

#[Assert\Ip(version: \Symfony\Component\Validator\Constraints\Ip::ALL)]
final class SomeClass
{
}

#[Assert\Ip(version: \Symfony\Component\Validator\Constraints\Ip::V4)]
final class OtherClass
{
}

#[Assert\Ip(version: \Symfony\Component\Validator\Constraints\Ip::V6)]
final class AnotherClass
{
}
