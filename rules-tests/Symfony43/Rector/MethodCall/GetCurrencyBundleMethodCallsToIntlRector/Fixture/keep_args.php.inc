<?php

namespace Rector\Symfony\Tests\Symfony43\Rector\MethodCall\GetCurrencyBundleMethodCallsToIntlRector\Fixture;

final class KeepArgs
{
    public function run()
    {
        $currencyBundle = \Symfony\Component\Intl\Intl::getCurrencyBundle();
        return $currencyBundle->getCurrencyName('EUR', 'de');
    }
}

?>
-----
<?php

namespace Rector\Symfony\Tests\Symfony43\Rector\MethodCall\GetCurrencyBundleMethodCallsToIntlRector\Fixture;

final class KeepArgs
{
    public function run()
    {
        $currencyBundle = \Symfony\Component\Intl\Intl::getCurrencyBundle();
        return \Symfony\Component\Intl\Currencies::getName('EUR', 'de');
    }
}

?>
