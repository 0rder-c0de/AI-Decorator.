#include <Geode/Geode.hpp>

using namespace geode::prelude;

$on_mod(Loaded) {
    log::info("AI Level Decorator foundation loaded.");
    log::info("Theme library: 420 presets available in resources/themes.json.");
    // This first build is a safe project foundation. The in-game editor UI,
    // level-object parser, preview/apply pipeline, and AI request client are
    // the next implementation stage; no level objects are modified yet.
}
