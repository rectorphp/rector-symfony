<?php

declare(strict_types=1);

namespace Rector\Symfony\DataProvider;

final readonly class ServiceNameToTypeUniqueProvider
{
    public function __construct(
        private ServiceMapProvider $serviceMapProvider
    ) {
    }

    /**
     * @return array<string, string>
     */
    public function provide(): array
    {
        $serviceMap = $this->serviceMapProvider->provide();

        $servicesNamesByType = [];
        foreach ($serviceMap->getServices() as $serviceDefinition) {
            $serviceClass = $serviceDefinition->getClass();
            if ($serviceClass === null) {
                continue;
            }

            $servicesNamesByType[$serviceClass][] = $serviceDefinition->getId();
        }

        $uniqueServiceNameToType = [];

        foreach ($servicesNamesByType as $serviceType => $serviceNames) {
            if (count($serviceNames) > 1) {
                continue;
            }

            $uniqueServiceNameToType[$serviceNames[0]] = $serviceType;
        }

        return $uniqueServiceNameToType;
    }
}
