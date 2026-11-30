<?php

namespace Rector\Symfony\Tests\Symfony80\Rector\MethodCall\RemoveCsvEncoderEscapeCharRector\Fixture;

use Symfony\Component\Serializer\Context\Encoder\CsvEncoderContextBuilder;

final class RemoveStandaloneWithEscapeChar
{
    private CsvEncoderContextBuilder $builder;

    public function run(CsvEncoderContextBuilder $csvEncoderContextBuilder): array
    {
        $csvEncoderContextBuilder->withEscapeChar('\\');
        $this->builder->withEscapeChar('\\');

        return $csvEncoderContextBuilder->toArray();
    }
}

?>
-----
<?php

namespace Rector\Symfony\Tests\Symfony80\Rector\MethodCall\RemoveCsvEncoderEscapeCharRector\Fixture;

use Symfony\Component\Serializer\Context\Encoder\CsvEncoderContextBuilder;

final class RemoveStandaloneWithEscapeChar
{
    private CsvEncoderContextBuilder $builder;

    public function run(CsvEncoderContextBuilder $csvEncoderContextBuilder): array
    {
        return $csvEncoderContextBuilder->toArray();
    }
}

?>
