<?php

declare(strict_types=1);

namespace Rector\Symfony\ApplicationMetadata;

use Rector\Symfony\DataProvider\ServiceMapProvider;
use Rector\Symfony\ValueObject\ServiceDefinition;
use Rector\Symfony\ValueObject\Tag\EventListenerTag;
use Rector\Util\StringUtils;

final class ListenerServiceDefinitionProvider
{
    /**
     * @see https://regex101.com/r/j6SAga/1
     */
    private const string SYMFONY_FAMILY_REGEX = '#^(Symfony|Sensio|Doctrine)\b#';

    private bool $areListenerClassesLoaded = false;

    /**
     * @var ServiceDefinition[][][]
     */
    private array $listenerClassesToEvents = [];

    public function __construct(
        private readonly ServiceMapProvider $serviceMapProvider
    ) {
    }

    /**
     * @return ServiceDefinition[][][]
     */
    public function extract(): array
    {
        if ($this->areListenerClassesLoaded) {
            return $this->listenerClassesToEvents;
        }

        $serviceMap = $this->serviceMapProvider->provide();
        $eventListeners = $serviceMap->getServicesByTag('kernel.event_listener');

        foreach ($eventListeners as $eventListener) {
            $listenerClass = $eventListener->getClass();
            if ($listenerClass === null) {
                continue;
            }

            // skip Symfony core listeners
            if (StringUtils::isMatch($listenerClass, self::SYMFONY_FAMILY_REGEX)) {
                continue;
            }

            foreach ($eventListener->getTags() as $tag) {
                if (! $tag instanceof EventListenerTag) {
                    continue;
                }

                $eventName = $tag->getEvent();

                // fill method based on the event
                if ($tag->getMethod() === '' && str_starts_with($tag->getEvent(), 'kernel.')) {
                    [, $event] = explode('.', $tag->getEvent());
                    $methodName = 'onKernel' . ucfirst($event);
                    $tag->changeMethod($methodName);
                }

                $this->listenerClassesToEvents[$listenerClass][$eventName][] = $eventListener;
            }
        }

        $this->areListenerClassesLoaded = true;

        return $this->listenerClassesToEvents;
    }
}
