<?php

namespace Rector\Symfony\Tests\Symfony82\Rector\New_\RemoveScheduleDispatcherArgumentRector\Fixture;

use Symfony\Component\Scheduler\Schedule;

final class SkipNoArgument
{
    public function getSchedule(): Schedule
    {
        return new Schedule();
    }
}
