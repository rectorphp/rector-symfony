<?php

declare(strict_types=1);

namespace Symfony\Component\Serializer\Encoder;

if (class_exists('Symfony\Component\Serializer\Encoder\CsvEncoder')) {
    return;
}

class CsvEncoder
{
    public const DELIMITER_KEY = 'csv_delimiter';

    public const ESCAPE_CHAR_KEY = 'csv_escape_char';

    public function encode(mixed $data, string $format, array $context = []): string
    {
        return '';
    }
}
