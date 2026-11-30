<?php

namespace Rector\Symfony\Tests\Symfony82\Rector\New_\RemoveScheduleDispatcherArgumentRector\Fixture;

use Symfony\Component\Scheduler\Schedule;

final class RemoveDispatcher
{
    public function getSchedule($dispatcher): Schedule
    {
        return new Schedule($dispatcher);
    }
}

?>
-----
<?php

namespace Rector\Symfony\Tests\Symfony82\Rector\New_\RemoveScheduleDispatcherArgumentRector\Fixture;

use Symfony\Component\Scheduler\Schedule;

final class RemoveDispatcher
{
    public function getSchedule($dispatcher): Schedule
    {
        return new Schedule();
    }
}

?>
