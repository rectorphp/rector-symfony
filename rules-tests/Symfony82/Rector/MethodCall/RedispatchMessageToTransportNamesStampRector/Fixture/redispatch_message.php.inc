<?php

namespace Rector\Symfony\Tests\Symfony82\Rector\MethodCall\RedispatchMessageToTransportNamesStampRector\Fixture;

use Symfony\Component\Messenger\Message\RedispatchMessage;
use Symfony\Component\Messenger\MessageBusInterface;

final class RedispatchMessageClass
{
    public function run(MessageBusInterface $bus, object $message): void
    {
        $bus->dispatch(new RedispatchMessage($message, 'async'));
        $bus->dispatch(new RedispatchMessage($message, ['async', 'sync']));
    }
}

?>
-----
<?php

namespace Rector\Symfony\Tests\Symfony82\Rector\MethodCall\RedispatchMessageToTransportNamesStampRector\Fixture;

use Symfony\Component\Messenger\Message\RedispatchMessage;
use Symfony\Component\Messenger\MessageBusInterface;
use Symfony\Component\Messenger\Stamp\TransportNamesStamp;

final class RedispatchMessageClass
{
    public function run(MessageBusInterface $bus, object $message): void
    {
        $bus->dispatch($message, [new TransportNamesStamp('async')]);
        $bus->dispatch($message, [new TransportNamesStamp(['async', 'sync'])]);
    }
}

?>
