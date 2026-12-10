# AI Level Decorator — Geode project foundation

This is an initial source project, not a compiled `.geode` installer.

## Included
- Geode C++ project skeleton and manifest.
- 420 named theme presets in `resources/themes.json`.
- Optional Node.js backend using the OpenAI Responses API.
- GitHub Actions workflow configured to attempt an iOS Geode build.

## Current implementation status
The current C++ entry point only verifies that the mod loads. It does **not yet** add an in-game decorator interface, inspect level objects, place decorations, or call the AI backend. The backend returns a proposed JSON decoration plan; it does not modify a Geometry Dash level. Those features require the next coding and testing stage against the exact Geode/iOS SDK and Geometry Dash build.

## Build without owning a PC
1. Create a GitHub account and a new repository.
2. Upload the contents of this folder to the repository.
3. Open the repository's **Actions** tab.
4. Select **Build Geode iOS mod** and choose **Run workflow**.
5. If the build succeeds, download the `ai-decorator-ios` artifact and extract the `.geode` file.
6. Install it using a compatible Geode installation method.

The workflow uses the official `geode-sdk/build-geode-mod` GitHub Action. iOS builds may still fail if the manifest's target game/Geode versions do not match the installed environment.

## AI backend setup
Run this backend on a trusted HTTPS host. Set `OPENAI_API_KEY` as a server-side environment secret and optionally set `OPENAI_MODEL`. Never put the API key in the Geode mod, a public repository, or an iPad settings field. Set the mod's AI backend URL to your backend's HTTPS address once the in-game settings UI is implemented.

## Safety
Generated plans are suggestions. Review them before applying. Keep gameplay collision objects and hitboxes unchanged.
