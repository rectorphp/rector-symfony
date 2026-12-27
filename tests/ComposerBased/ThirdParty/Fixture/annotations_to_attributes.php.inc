<?php

namespace Rector\Symfony\Tests\ComposerBased\ThirdParty\Fixture;

use FOS\RestBundle\Controller\Annotations\Get;
use FOS\RestBundle\Controller\Annotations\View;
use JMS\Serializer\Annotation\SerializedName;
use Sensio\Bundle\FrameworkExtraBundle\Configuration\Security;

final class AnnotationsToAttributes
{
    /**
     * @SerializedName("full_name")
     */
    private $name;

    /**
     * @Get("/path")
     * @View
     * @Security("is_granted")
     */
    public function action($post)
    {
    }
}

?>
-----
<?php

namespace Rector\Symfony\Tests\ComposerBased\ThirdParty\Fixture;

use FOS\RestBundle\Controller\Annotations\Get;
use FOS\RestBundle\Controller\Annotations\View;
use JMS\Serializer\Annotation\SerializedName;
use Sensio\Bundle\FrameworkExtraBundle\Configuration\Security;

final class AnnotationsToAttributes
{
    #[SerializedName('full_name')]
    private $name;

    #[Get('/path')]
    #[View]
    #[Security('is_granted')]
    public function action($post)
    {
    }
}

?>
