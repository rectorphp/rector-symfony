<?php

namespace Rector\Symfony\Tests\Symfony82\Rector\New_\RemoveSigningSerializerMessageTypesArgumentRector\Fixture;

use Symfony\Component\Messenger\Transport\Serialization\SerializerInterface;
use Symfony\Component\Messenger\Transport\Serialization\SigningSerializer;

final class SkipAlgorithm
{
    public function create(SerializerInterface $serializer, string $signingKey): array
    {
        return [
            new SigningSerializer($serializer, $signingKey),
            new SigningSerializer($serializer, $signingKey, 'sha512', true),
            new SigningSerializer($serializer, $signingKey, algorithm: ['App\Message\SomeMessage']),
        ];
    }
}
