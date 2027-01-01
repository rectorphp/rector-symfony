<?php

namespace Rector\Symfony\Tests\Symfony62\Rector\ClassMethod\ParamConverterAttributeToMapEntityAttributeRector\Fixture;

use Sensio\Bundle\FrameworkExtraBundle\Configuration\ParamConverter;
use Symfony\Component\HttpFoundation\Response;
use Symfony\Component\Routing\Annotation\Route;

class ReplaceParamConverterRenamedOptions
{
    #[Route('/blog/{id}')]
    #[ParamConverter('post', options: ['mapping' => ['id' => 'id'], 'strip_null' => true, 'evict_cache' => true])]
    public function show(Post $post): Response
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

class ReplaceParamConverterRenamedOptions
{
    #[Route('/blog/{id}')]
    public function show(#[MapEntity(mapping: ['id' => 'id'], stripNull: true, evictCache: true)]
    Post $post): Response
    {
        return new Response();
    }
}

?>
