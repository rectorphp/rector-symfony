<?php

namespace Rector\Symfony\Tests\Symfony80\Rector\New_\AddRequireTldToUrlConstraintRector\Fixture;

use Symfony\Component\Validator\Constraints as Assert;

final class AttributeUrl
{
    #[Assert\Url]
    public string $homepage;

    #[Assert\Url(message: 'Invalid URL')]
    public string $blog;
}

?>
-----
<?php

namespace Rector\Symfony\Tests\Symfony80\Rector\New_\AddRequireTldToUrlConstraintRector\Fixture;

use Symfony\Component\Validator\Constraints as Assert;

final class AttributeUrl
{
    #[Assert\Url(requireTld: false)]
    public string $homepage;

    #[Assert\Url(message: 'Invalid URL', requireTld: false)]
    public string $blog;
}

?>
