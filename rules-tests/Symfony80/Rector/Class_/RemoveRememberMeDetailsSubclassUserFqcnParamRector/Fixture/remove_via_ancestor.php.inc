<?php

namespace Rector\Symfony\Tests\Symfony80\Rector\Class_\RemoveRememberMeDetailsSubclassUserFqcnParamRector\Fixture;

use Rector\Symfony\Tests\Symfony80\Rector\Class_\RemoveRememberMeDetailsSubclassUserFqcnParamRector\Source\AbstractRememberMeDetails;

final class RemoveViaAncestor extends AbstractRememberMeDetails
{
    public function __construct($userFqcn, $userIdentifier, $expires, $value)
    {
        parent::__construct($userFqcn, $userIdentifier, $expires, $value);
    }
}

?>
-----
<?php

namespace Rector\Symfony\Tests\Symfony80\Rector\Class_\RemoveRememberMeDetailsSubclassUserFqcnParamRector\Fixture;

use Rector\Symfony\Tests\Symfony80\Rector\Class_\RemoveRememberMeDetailsSubclassUserFqcnParamRector\Source\AbstractRememberMeDetails;

final class RemoveViaAncestor extends AbstractRememberMeDetails
{
    public function __construct($userIdentifier, $expires, $value)
    {
        parent::__construct($userIdentifier, $expires, $value);
    }
}

?>
