<?php

namespace Symfony\Component\Security\Http\RememberMe;

if (class_exists('Symfony\Component\Security\Http\RememberMe\RememberMeDetails')) {
    return;
}

class RememberMeDetails
{
    public function __construct($userIdentifier, $expires, $value)
    {
    }
}
