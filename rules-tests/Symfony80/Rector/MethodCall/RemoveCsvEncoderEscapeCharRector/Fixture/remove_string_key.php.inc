<?php

namespace Rector\Symfony\Tests\Symfony80\Rector\MethodCall\RemoveCsvEncoderEscapeCharRector\Fixture;

final class RemoveStringKey
{
    public function run(): array
    {
        return [
            'csv_escape_char' => '\\',
            'csv_delimiter' => ';',
        ];
    }
}

?>
-----
<?php

namespace Rector\Symfony\Tests\Symfony80\Rector\MethodCall\RemoveCsvEncoderEscapeCharRector\Fixture;

final class RemoveStringKey
{
    public function run(): array
    {
        return [
            'csv_delimiter' => ';',
        ];
    }
}

?>
