<?php

namespace Rector\Symfony\Tests\Symfony51\Rector\Class_\LogoutHandlerToLogoutEventSubscriberRector\Fixture;

use Symfony\Component\Security\Http\Logout\LogoutHandlerInterface;
use Symfony\Component\HttpFoundation\Request;
use Symfony\Component\HttpFoundation\Response;
use Symfony\Component\Security\Core\Authentication\Token\TokenInterface;

final class LogoutHandlerWithoutAnyUsage implements LogoutHandlerInterface
{
    /**
     * @var int
     */
    private $value;

    public function logout(Request $request, Response $response, TokenInterface $token)
    {
        $this->value = 1000;
    }
}

?>
-----
<?php

namespace Rector\Symfony\Tests\Symfony51\Rector\Class_\LogoutHandlerToLogoutEventSubscriberRector\Fixture;

use Symfony\Component\Security\Http\Logout\LogoutHandlerInterface;
use Symfony\Component\HttpFoundation\Request;
use Symfony\Component\HttpFoundation\Response;
use Symfony\Component\Security\Core\Authentication\Token\TokenInterface;
use Symfony\Component\EventDispatcher\EventSubscriberInterface;
use Symfony\Component\Security\Http\Event\LogoutEvent;

final class LogoutHandlerWithoutAnyUsage implements EventSubscriberInterface
{
    /**
     * @var int
     */
    private $value;
    public function onLogout(LogoutEvent $logoutEvent): void
    {
        $this->value = 1000;
    }
    /**
     * @return array<string, mixed>
     */
    public static function getSubscribedEvents(): array
    {
        return [LogoutEvent::class => 'onLogout'];
    }
}

?>
