<?php

namespace Rector\Symfony\Tests\Symfony62\Rector\ClassMethod\ParamConverterAttributeToMapEntityAttributeRector\Fixture;

use Sensio\Bundle\FrameworkExtraBundle\Configuration\ParamConverter;
use Symfony\Component\HttpFoundation\Response;
use Symfony\Component\Routing\Annotation\Route;

class ReplaceParamConverterWithMoreOptions
{
    #[Route('/blog/{date}/{slug}')]
    #[ParamConverter('post', options: ['exclude' => ['date'], 'entity_manager' => 'foo'])]
    public function show(Post $post, \DateTime $date): Response
    {
        return new Response();
    }
}

?>
-----
<?php

namespace Rector\Symfony\Tests\Symfony62\Rector\ClassMethod\ParamConverterAttributeToMapEntityAttributeRector\Fixture;

use Sensio\Bundle\FrameworkExtraBundle\Configuration\ParamConverter;
use Symfony\Bridge\Doctrine\Attribute\MapEntity;
use Symfony\Component\HttpFoundation\Response;
use Symfony\Component\Routing\Annotation\Route;

class ReplaceParamConverterWithMoreOptions
{
    #[Route('/blog/{date}/{slug}')]
    public function show(#[MapEntity(exclude: ['date'], objectManager: 'foo')]
    Post $post, \DateTime $date): Response
    {
        return new Response();
    }
}

?>
