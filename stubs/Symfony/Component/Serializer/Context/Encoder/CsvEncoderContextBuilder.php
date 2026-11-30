<?php

declare(strict_types=1);

namespace Symfony\Component\Serializer\Context\Encoder;

if (class_exists('Symfony\Component\Serializer\Context\Encoder\CsvEncoderContextBuilder')) {
    return;
}

final class CsvEncoderContextBuilder
{
    public function withDelimiter(?string $delimiter): static
    {
        return $this;
    }

    public function withEscapeChar(?string $escapeChar): static
    {
        return $this;
    }

    public function toArray(): array
    {
        return [];
    }
}
