<?php

declare(strict_types=1);

namespace Symfony\Component\OptionsResolver\Exception;

if (class_exists('Symfony\Component\OptionsResolver\Exception\MissingOptionsException')) {
    return;
}

class MissingOptionsException extends \InvalidArgumentException
{
}
