#include <Geode/Geode.hpp>

using namespace geode::prelude;

// Level registration and metadata are read from the bundled levels/ files
// by the required Main Levels Config dependency.
$on_mod(Loaded) {
    log::info("Explorers 16 Star resources loaded. Requires Main Levels Config.");
}
