<?php

namespace Rector\Symfony\Tests\Symfony80\Rector\Cast\TranslatableMessageStringCastToGetMessageRector\Fixture;

use Symfony\Component\Translation\TranslatableMessage;

final class CastToGetMessage
{
    public function run(TranslatableMessage $translatableMessage): string
    {
        return (string) $translatableMessage;
    }
}

?>
-----
<?php

namespace Rector\Symfony\Tests\Symfony80\Rector\Cast\TranslatableMessageStringCastToGetMessageRector\Fixture;

use Symfony\Component\Translation\TranslatableMessage;

final class CastToGetMessage
{
    public function run(TranslatableMessage $translatableMessage): string
    {
        return $translatableMessage->getMessage();
    }
}

?>
