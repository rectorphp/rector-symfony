<?php

namespace Rector\Symfony\Tests\Symfony52\Rector\Attribute\IpVersionToConstantRector\Fixture;

use Symfony\Component\Validator\Constraints as Assert;

final class IpVersionWithFlags
{
    #[Assert\Ip(version: '4_public')]
    public $publicV4Only;

    #[Assert\Ip(version: 'all_public')]
    public $publicOnly;
}

?>
-----
<?php

namespace Rector\Symfony\Tests\Symfony52\Rector\Attribute\IpVersionToConstantRector\Fixture;

use Symfony\Component\Validator\Constraints as Assert;

final class IpVersionWithFlags
{
    #[Assert\Ip(version: \Symfony\Component\Validator\Constraints\Ip::V4_ONLY_PUBLIC)]
    public $publicV4Only;

    #[Assert\Ip(version: \Symfony\Component\Validator\Constraints\Ip::ALL_ONLY_PUBLIC)]
    public $publicOnly;
}

?>
