<?php

use Symfony\Component\Routing\Annotation\Route;
use Symfony\Component\Validator\Constraints as Assert;

final class AnnotationsToAttributes
{
    /**
     * @Assert\NotBlank
     */
    private $name;

    /**
     * @required
     */
    public function setName(string $name): void
    {
        $this->name = $name;
    }

    /**
     * @Route("/path", name="action")
     */
    public function action()
    {
    }
}

?>
-----
<?php

use Symfony\Component\Routing\Annotation\Route;
use Symfony\Component\Validator\Constraints as Assert;
use Symfony\Contracts\Service\Attribute\Required;

final class AnnotationsToAttributes
{
    #[Assert\NotBlank]
    private $name;

    #[Required]
    public function setName(string $name): void
    {
        $this->name = $name;
    }

    #[Route(path: '/path', name: 'action')]
    public function action()
    {
    }
}

?>
