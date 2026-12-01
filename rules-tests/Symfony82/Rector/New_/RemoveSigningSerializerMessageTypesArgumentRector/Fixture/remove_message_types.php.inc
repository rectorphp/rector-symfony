<?php

namespace Rector\Symfony\Tests\Symfony82\Rector\New_\RemoveSigningSerializerMessageTypesArgumentRector\Fixture;

use Symfony\Component\Messenger\Transport\Serialization\SerializerInterface;
use Symfony\Component\Messenger\Transport\Serialization\SigningSerializer;

final class RemoveMessageTypes
{
    public function create(SerializerInterface $serializer, string $signingKey, array $messageTypes): array
    {
        return [
            new SigningSerializer($serializer, $signingKey, ['App\Message\SomeMessage']),
            new SigningSerializer($serializer, $signingKey, $messageTypes, 'sha512'),
        ];
    }
}

?>
-----
<?php

namespace Rector\Symfony\Tests\Symfony82\Rector\New_\RemoveSigningSerializerMessageTypesArgumentRector\Fixture;

use Symfony\Component\Messenger\Transport\Serialization\SerializerInterface;
use Symfony\Component\Messenger\Transport\Serialization\SigningSerializer;

final class RemoveMessageTypes
{
    public function create(SerializerInterface $serializer, string $signingKey, array $messageTypes): array
    {
        return [
            new SigningSerializer($serializer, $signingKey),
            new SigningSerializer($serializer, $signingKey, 'sha512'),
        ];
    }
}

?>
