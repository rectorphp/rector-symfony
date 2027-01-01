<?php

namespace Rector\Symfony\Tests\Symfony62\Rector\ClassMethod\ParamConverterAttributeToMapEntityAttributeRector\Fixture;

use Sensio\Bundle\FrameworkExtraBundle\Configuration\ParamConverter;
use Symfony\Component\HttpFoundation\Response;
use Symfony\Component\Routing\Annotation\Route;

class ReplaceParamConverterWithNamedArguments
{
    #[Route('/documents/{document}')]
    #[ParamConverter('document', class: \Document::class, options: ['mapping' => ['document' => 'id']], isOptional: true)]
    public function show(Document $document): Response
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

class ReplaceParamConverterWithNamedArguments
{
    #[Route('/documents/{document}')]
    public function show(#[MapEntity(class: \Document::class, mapping: ['document' => 'id'])]
    Document $document): Response
    {
        return new Response();
    }
}

?>
