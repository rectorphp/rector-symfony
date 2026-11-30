<?php

namespace Rector\Symfony\Tests\Symfony81\Rector\Expression\RequestBagPropertyAssignToReplaceRector\Fixture;

use Symfony\Component\HttpFoundation\FileBag;
use Symfony\Component\HttpFoundation\InputBag;
use Symfony\Component\HttpFoundation\ParameterBag;
use Symfony\Component\HttpFoundation\Request;
use Symfony\Component\HttpFoundation\ServerBag;

final class BagAssignToReplace
{
    public function run(Request $request, array $server)
    {
        $request->attributes = new ParameterBag(['_route' => 'home']);
        $request->request = new InputBag(['name' => 'John']);
        $request->query = new InputBag(['page' => 2]);
        $request->cookies = new InputBag();
        $request->server = new ServerBag($server);
        $request->files = new FileBag([]);
    }
}

?>
-----
<?php

namespace Rector\Symfony\Tests\Symfony81\Rector\Expression\RequestBagPropertyAssignToReplaceRector\Fixture;

use Symfony\Component\HttpFoundation\FileBag;
use Symfony\Component\HttpFoundation\InputBag;
use Symfony\Component\HttpFoundation\ParameterBag;
use Symfony\Component\HttpFoundation\Request;
use Symfony\Component\HttpFoundation\ServerBag;

final class BagAssignToReplace
{
    public function run(Request $request, array $server)
    {
        $request->attributes->replace(['_route' => 'home']);
        $request->request->replace(['name' => 'John']);
        $request->query->replace(['page' => 2]);
        $request->cookies->replace([]);
        $request->server->replace($server);
        $request->files->replace([]);
    }
}

?>
