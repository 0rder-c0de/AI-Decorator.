# AI Level Decorator — v0.2.0 development build

This is the next source build based on the uploaded `AI-Decorator.-main.zip`.

## What changed
- Corrected the root `mod.json` structure (the uploaded file had an extra closing brace after the `gd` object).
- Set the Geode and Geometry Dash compatibility fields to the values shown in the successful project build: Geode `6.1.0`, GD `2.2091`.
- Moved the C++ entry point into `src/main.cpp`, matching the `CMakeLists.txt` source glob.
- Added a main-menu **AI DECORATOR** launch button.
- Added a first studio welcome panel.
- Preserved the 420-entry theme library at `resources/themes.json`.

## Current limitations
This is an early UI milestone, not the finished decorator. The welcome panel does not yet apply decoration to levels. The AI backend, theme browser UI, color editor, object editing, preset saving, and level preview/apply workflow remain to be implemented and tested.

## Build
Use the existing GitHub Actions workflow. If the build succeeds, download the `AI-Decorator-iOS` artifact and install the `.geode` file through your existing Geode installation workflow.

## Important
Do not put an AI provider API key in this repository or inside the mod. A later AI connection should use a trusted HTTPS backend with the key stored as a server-side secret.
