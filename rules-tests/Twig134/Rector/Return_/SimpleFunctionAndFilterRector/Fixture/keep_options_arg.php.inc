<?php

namespace Rector\Symfony\Tests\Twig134\Rector\Return_\SimpleFunctionAndFilterRector\Fixture;

final class KeepOptionsArg extends \Twig_Extension
{
    public function getFunctions()
    {
        return [
            'is_mobile' => new \Twig_Function_Method($this, 'isMobile', ['is_safe' => ['html']]),
        ];
    }
}

?>
-----
<?php

namespace Rector\Symfony\Tests\Twig134\Rector\Return_\SimpleFunctionAndFilterRector\Fixture;

final class KeepOptionsArg extends \Twig_Extension
{
    public function getFunctions()
    {
        return [
            new \Twig_SimpleFunction('is_mobile', [$this, 'isMobile'], ['is_safe' => ['html']]),
        ];
    }
}

?>
