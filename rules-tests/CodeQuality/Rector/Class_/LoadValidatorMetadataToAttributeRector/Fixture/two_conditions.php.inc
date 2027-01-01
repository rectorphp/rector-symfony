<?php

namespace Rector\Symfony\Tests\CodeQuality\Rector\Class_\LoadValidatorMetadataToAttributeRector\Fixture;

use Symfony\Component\Validator\Constraints as Assert;
use Symfony\Component\Validator\Mapping\ClassMetadata;

final class TwoConditions
{
    private $email;

    public function getEmail()
    {
        return $this->email;
    }

    public static function loadValidatorMetadata(ClassMetadata $metadata): void
    {
        $metadata->addGetterConstraint(
            'email',
            new Assert\NotBlank(
                [
                    'message' => 'Email can\'t be blank.',
                    'groups' => ['basic'],
                ]
            )
        );

        $metadata->addGetterConstraint(
            'email',
            new Assert\Email([
                'message' => 'The email {{ value }} is not a valid email.',
                'checkMX' => true,
                'strict' => true,
            ])
        );
    }
}

?>
-----
<?php

namespace Rector\Symfony\Tests\CodeQuality\Rector\Class_\LoadValidatorMetadataToAttributeRector\Fixture;

use Symfony\Component\Validator\Constraints as Assert;
use Symfony\Component\Validator\Constraints\Email;
use Symfony\Component\Validator\Constraints\NotBlank;
use Symfony\Component\Validator\Mapping\ClassMetadata;

final class TwoConditions
{
    private $email;

    #[NotBlank(message: 'Email can\'t be blank.', groups: ['basic'])]
    #[Email(message: 'The email {{ value }} is not a valid email.', checkMX: true, strict: true)]
    public function getEmail()
    {
        return $this->email;
    }
}

?>
