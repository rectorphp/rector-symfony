<?php

declare(strict_types=1);

require __DIR__ . '/../vendor/autoload.php';

use Entropy\Console\Output\OutputColorizer;
use Entropy\Console\Output\OutputPrinter;
use Nette\Utils\Strings;
use Rector\Console\ExitCode;
use Symfony\Component\Finder\Finder;
use Symfony\Component\Finder\SplFileInfo;

/**
 * Fixtures in the same directory that differ only in namespace or class-like names test the same thing
 */
final readonly class DuplicatedFixtureDetector
{
    private OutputPrinter $outputPrinter;

    public function __construct()
    {
        $this->outputPrinter = new OutputPrinter(new OutputColorizer());
    }

    /**
     * @param string[] $testDirectories
     */
    public function run(array $testDirectories): int
    {
        $fixtureFiles = $this->findFixtureFiles($testDirectories);

        $fixturePathsByHash = [];
        foreach ($fixtureFiles as $fixtureFile) {
            $relativeFilePath = substr($fixtureFile->getRealPath(), strlen(getcwd()) + 1);

            // same directory means same config, only there are duplicates comparable
            $hash = md5(dirname($relativeFilePath) . $this->normalize($fixtureFile->getContents()));
            $fixturePathsByHash[$hash][] = $relativeFilePath;
        }

        $duplicatedFixturePaths = [];
        foreach ($fixturePathsByHash as $fixturePaths) {
            if (count($fixturePaths) < 2) {
                continue;
            }

            $duplicatedFixturePaths[] = implode(PHP_EOL . '   = ', $fixturePaths);
        }

        if ($duplicatedFixturePaths === []) {
            $this->outputPrinter->success(sprintf('All %d fixtures are unique', count($fixtureFiles)));
            return ExitCode::SUCCESS;
        }

        $this->outputPrinter->error(
            'The following fixtures differ only in namespace or class names. Keep one of each group'
        );
        $this->outputPrinter->listing($duplicatedFixturePaths);

        return ExitCode::FAILURE;
    }

    /**
     * @param string[] $directories
     * @return SplFileInfo[]
     */
    private function findFixtureFiles(array $directories): array
    {
        $finder = (new Finder())
            ->files()
            ->in($directories)
            ->name('*.php.inc')
            ->sortByName();

        return iterator_to_array($finder->getIterator());
    }

    private function normalize(string $fileContents): string
    {
        // keep namespace presence, as namespaced and global code resolve names differently
        $fileContents = Strings::replace($fileContents, '#^namespace\s+[^;]+;#m', 'namespace __NAMESPACE__;');

        // class-like names to placeholders in order of appearance, so renamed copies match
        $matches = Strings::matchAll(
            $fileContents,
            '#\b(?:class|interface|trait|enum)\s+(?!extends\b|implements\b)(\w+)#'
        );

        $placeholderByName = [];
        foreach ($matches as $match) {
            $placeholderByName[$match[1]] ??= '__CLASS_' . count($placeholderByName) . '__';
        }

        foreach ($placeholderByName as $name => $placeholder) {
            $fileContents = Strings::replace($fileContents, '#\b' . preg_quote($name, '#') . '\b#', $placeholder);
        }

        // whitespace is kept, as format-preserving fixtures depend on it
        return trim(Strings::replace($fileContents, '#[ \t]+$#m', ''));
    }
}

$duplicatedFixtureDetector = new DuplicatedFixtureDetector();
exit($duplicatedFixtureDetector->run([__DIR__ . '/../tests', __DIR__ . '/../rules-tests']));
