<?php

declare(strict_types=1);

namespace Symfony\Component\Messenger\Exception;

if (class_exists('Symfony\Component\Messenger\Exception\HandlerFailedException')) {
    return;
}

class HandlerFailedException extends \RuntimeException
{
    /**
     * @return \Throwable[]
     */
    public function getNestedExceptions(): array
    {
        return [];
    }

    /**
     * @return \Throwable[]
     */
    public function getNestedExceptionOfClass(string $exceptionClassName): array
    {
        return [];
    }

    /**
     * @return \Throwable[]
     */
    public function getWrappedExceptions(?string $class = null, bool $recursive = false): array
    {
        return [];
    }
}
