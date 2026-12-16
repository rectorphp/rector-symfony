<?php

declare(strict_types=1);

namespace Symfony\Component\OptionsResolver\Exception;

if (class_exists('Symfony\Component\OptionsResolver\Exception\InvalidOptionsException')) {
    return;
}

class InvalidOptionsException extends \InvalidArgumentException
{
}
