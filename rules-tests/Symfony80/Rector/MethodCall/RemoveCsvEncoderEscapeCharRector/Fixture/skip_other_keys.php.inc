<?php

namespace Rector\Symfony\Tests\Symfony80\Rector\MethodCall\RemoveCsvEncoderEscapeCharRector\Fixture;

use Symfony\Component\Serializer\Encoder\CsvEncoder;

final class SkipOtherKeys
{
    public function run(): array
    {
        return [CsvEncoder::DELIMITER_KEY => ';', 'escape' => '\\'];
    }
}
