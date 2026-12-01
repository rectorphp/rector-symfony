<?php

namespace Rector\Symfony\Tests\Symfony80\Rector\New_\ChoiceListToChoicesNamedArgumentRector\Fixture;

use Symfony\Component\Validator\Constraints\Choice;

final class NewList
{
    public function run(): array
    {
        return [
            new Choice(['draft', 'published']),
            new Choice(options: ['draft', 'published']),
        ];
    }
}

?>
-----
<?php

namespace Rector\Symfony\Tests\Symfony80\Rector\New_\ChoiceListToChoicesNamedArgumentRector\Fixture;

use Symfony\Component\Validator\Constraints\Choice;

final class NewList
{
    public function run(): array
    {
        return [
            new Choice(choices: ['draft', 'published']),
            new Choice(choices: ['draft', 'published']),
        ];
    }
}

?>
