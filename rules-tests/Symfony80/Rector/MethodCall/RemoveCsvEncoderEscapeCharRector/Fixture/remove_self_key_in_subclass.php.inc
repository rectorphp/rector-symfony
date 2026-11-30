<?php

namespace Rector\Symfony\Tests\Symfony80\Rector\MethodCall\RemoveCsvEncoderEscapeCharRector\Fixture;

use Symfony\Component\Serializer\Encoder\CsvEncoder;

final class RemoveSelfKeyInSubclass extends CsvEncoder
{
    public function getContext(): array
    {
        return [
            self::ESCAPE_CHAR_KEY => '\\',
            static::ESCAPE_CHAR_KEY => '\\',
            self::DELIMITER_KEY => ';',
        ];
    }
}

?>
-----
<?php

namespace Rector\Symfony\Tests\Symfony80\Rector\MethodCall\RemoveCsvEncoderEscapeCharRector\Fixture;

use Symfony\Component\Serializer\Encoder\CsvEncoder;

final class RemoveSelfKeyInSubclass extends CsvEncoder
{
    public function getContext(): array
    {
        return [
            self::DELIMITER_KEY => ';',
        ];
    }
}

?>
