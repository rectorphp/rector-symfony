<?php

namespace Rector\Symfony\Tests\Symfony70\Rector\MethodCall\GetNestedExceptionsToGetWrappedExceptionsRector\Fixture;

use Symfony\Component\Messenger\Exception\HandlerFailedException;

final class NestedExceptions
{
    public function run(HandlerFailedException $exception): array
    {
        $first = $exception->getNestedExceptions()[0];

        return $exception->getNestedExceptionOfClass(\LogicException::class);
    }
}

?>
-----
<?php

namespace Rector\Symfony\Tests\Symfony70\Rector\MethodCall\GetNestedExceptionsToGetWrappedExceptionsRector\Fixture;

use Symfony\Component\Messenger\Exception\HandlerFailedException;

final class NestedExceptions
{
    public function run(HandlerFailedException $exception): array
    {
        $first = array_values($exception->getWrappedExceptions())[0];

        return array_values($exception->getWrappedExceptions(\LogicException::class));
    }
}

?>
