<?php

namespace Rector\Symfony\Tests\Symfony80\Rector\New_\ChoiceListToChoicesNamedArgumentRector\Fixture;

use Symfony\Component\Validator\Constraints as Assert;

final class AttributeList
{
    private const array STATUSES = ['draft', 'published'];

    #[Assert\Choice(['draft', 'published'])]
    public string $status;

    #[Assert\Choice(self::STATUSES)]
    public string $otherStatus;
}

?>
-----
<?php

namespace Rector\Symfony\Tests\Symfony80\Rector\New_\ChoiceListToChoicesNamedArgumentRector\Fixture;

use Symfony\Component\Validator\Constraints as Assert;

final class AttributeList
{
    private const array STATUSES = ['draft', 'published'];

    #[Assert\Choice(choices: ['draft', 'published'])]
    public string $status;

    #[Assert\Choice(choices: self::STATUSES)]
    public string $otherStatus;
}

?>
