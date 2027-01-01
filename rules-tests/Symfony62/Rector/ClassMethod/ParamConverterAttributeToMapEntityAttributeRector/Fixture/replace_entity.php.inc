<?php

namespace Rector\Symfony\Tests\Symfony62\Rector\ClassMethod\ParamConverterAttributeToMapEntityAttributeRector\Fixture;

use Sensio\Bundle\FrameworkExtraBundle\Configuration\Entity;
use Symfony\Component\HttpFoundation\Request;
use Symfony\Component\HttpFoundation\Response;
use Symfony\Component\Routing\Annotation\Route;

class ReplaceEntity
{
    #[Route('/blog/{blogSlug}', name: 'blog_detail')]
    #[Entity('blog', expr: "repository.findOneBy({'slug': blogSlug})")]
    public function convert(
        Request $request,
        stdClass $blog,
    ): Response
    {
        return new Response();
    }
}

?>
-----
<?php

namespace Rector\Symfony\Tests\Symfony62\Rector\ClassMethod\ParamConverterAttributeToMapEntityAttributeRector\Fixture;

use Sensio\Bundle\FrameworkExtraBundle\Configuration\Entity;
use Symfony\Bridge\Doctrine\Attribute\MapEntity;
use Symfony\Component\HttpFoundation\Request;
use Symfony\Component\HttpFoundation\Response;
use Symfony\Component\Routing\Annotation\Route;

class ReplaceEntity
{
    #[Route('/blog/{blogSlug}', name: 'blog_detail')]
    public function convert(
        Request $request,
        #[MapEntity(expr: "repository.findOneBy({'slug': blogSlug})")]
        stdClass $blog,
    ): Response
    {
        return new Response();
    }
}

?>
