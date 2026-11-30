<?php

namespace Rector\Symfony\Tests\Symfony80\Rector\MethodCall\RemoveCsvEncoderEscapeCharRector\Fixture;

use Symfony\Component\Serializer\Context\Encoder\CsvEncoderContextBuilder;

final class RemoveWithEscapeChar
{
    public function run(): array
    {
        return (new CsvEncoderContextBuilder())
            ->withDelimiter(';')
            ->withEscapeChar('\\')
            ->toArray();
    }
}

?>
-----
<?php

namespace Rector\Symfony\Tests\Symfony80\Rector\MethodCall\RemoveCsvEncoderEscapeCharRector\Fixture;

use Symfony\Component\Serializer\Context\Encoder\CsvEncoderContextBuilder;

final class RemoveWithEscapeChar
{
    public function run(): array
    {
        return (new CsvEncoderContextBuilder())
            ->withDelimiter(';')
            ->toArray();
    }
}

?>
