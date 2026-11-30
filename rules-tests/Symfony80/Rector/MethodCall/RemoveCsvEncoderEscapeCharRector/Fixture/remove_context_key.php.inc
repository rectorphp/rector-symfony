<?php

namespace Rector\Symfony\Tests\Symfony80\Rector\MethodCall\RemoveCsvEncoderEscapeCharRector\Fixture;

use Symfony\Component\Serializer\Encoder\CsvEncoder;

final class RemoveContextKey
{
    public function run(CsvEncoder $csvEncoder, array $data): string
    {
        return $csvEncoder->encode($data, 'csv', [
            CsvEncoder::ESCAPE_CHAR_KEY => '\\',
            CsvEncoder::DELIMITER_KEY => ';',
        ]);
    }
}

?>
-----
<?php

namespace Rector\Symfony\Tests\Symfony80\Rector\MethodCall\RemoveCsvEncoderEscapeCharRector\Fixture;

use Symfony\Component\Serializer\Encoder\CsvEncoder;

final class RemoveContextKey
{
    public function run(CsvEncoder $csvEncoder, array $data): string
    {
        return $csvEncoder->encode($data, 'csv', [
            CsvEncoder::DELIMITER_KEY => ';',
        ]);
    }
}

?>
