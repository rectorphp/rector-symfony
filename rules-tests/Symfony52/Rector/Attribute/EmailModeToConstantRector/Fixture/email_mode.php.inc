<?php

namespace Rector\Symfony\Tests\Symfony52\Rector\Attribute\EmailModeToConstantRector\Fixture;

use Symfony\Component\Validator\Constraints as Assert;

final class EmailMode
{
    #[Assert\Email(mode: 'strict')]
    public $strict;

    #[Assert\Email(message: 'Invalid', mode: 'html5-allow-no-tld')]
    public $html5AllowNoTld;
}

?>
-----
<?php

namespace Rector\Symfony\Tests\Symfony52\Rector\Attribute\EmailModeToConstantRector\Fixture;

use Symfony\Component\Validator\Constraints as Assert;
use Symfony\Component\Validator\Constraints\Email;

final class EmailMode
{
    #[Assert\Email(mode: Email::VALIDATION_MODE_STRICT)]
    public $strict;

    #[Assert\Email(message: 'Invalid', mode: Email::VALIDATION_MODE_HTML5_ALLOW_NO_TLD)]
    public $html5AllowNoTld;
}

?>
