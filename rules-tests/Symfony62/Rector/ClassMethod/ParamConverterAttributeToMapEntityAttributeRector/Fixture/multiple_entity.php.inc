<?php

namespace Rector\Symfony\Tests\Symfony62\Rector\ClassMethod\ParamConverterAttributeToMapEntityAttributeRector\Fixture;

use Sensio\Bundle\FrameworkExtraBundle\Configuration\Entity;
use Symfony\Component\Routing\Annotation\Route;

class MultipleEntity {
    #[Route('/blog/{date}/{slug}/comments/{comment_slug}')]
    #[Entity('post', expr: "repository.findOneBy({'date': date, 'slug': slug})")]
    #[Entity('comment', expr: "repository.findOneBy({'comment_slug': slug})")]
    public function showComment(Post $post, Comment $comment)
    {
    }
}
?>
-----
<?php

namespace Rector\Symfony\Tests\Symfony62\Rector\ClassMethod\ParamConverterAttributeToMapEntityAttributeRector\Fixture;

use Sensio\Bundle\FrameworkExtraBundle\Configuration\Entity;
use Symfony\Bridge\Doctrine\Attribute\MapEntity;
use Symfony\Component\Routing\Annotation\Route;

class MultipleEntity {
    #[Route('/blog/{date}/{slug}/comments/{comment_slug}')]
    public function showComment(#[MapEntity(expr: "repository.findOneBy({'date': date, 'slug': slug})")]
    Post $post, #[MapEntity(expr: "repository.findOneBy({'comment_slug': slug})")]
    Comment $comment)
    {
    }
}
?>
