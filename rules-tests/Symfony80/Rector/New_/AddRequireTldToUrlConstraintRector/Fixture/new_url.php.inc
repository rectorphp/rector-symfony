<?php

namespace Rector\Symfony\Tests\Symfony80\Rector\New_\AddRequireTldToUrlConstraintRector\Fixture;

use Symfony\Component\Validator\Constraints\Url;

final class NewUrl
{
    public function run(): array
    {
        return [
            new Url(),
            new Url(message: 'Invalid URL'),
            new Url(null, 'Invalid URL'),
            new Url(['message' => 'Invalid URL']),
        ];
    }
}

?>
-----
<?php

namespace Rector\Symfony\Tests\Symfony80\Rector\New_\AddRequireTldToUrlConstraintRector\Fixture;

use Symfony\Component\Validator\Constraints\Url;

final class NewUrl
{
    public function run(): array
    {
        return [
            new Url(requireTld: false),
            new Url(message: 'Invalid URL', requireTld: false),
            new Url(null, 'Invalid URL', requireTld: false),
            new Url(['message' => 'Invalid URL', 'requireTld' => false]),
        ];
    }
}

?>
