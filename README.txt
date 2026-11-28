EXPLORERS 16 STAR - GEODE 5.11.2 / GEOMETRY DASH 2.2081

What this project does
- Adds the supplied Explorers level data as main-level ID 23 (after Dash).
- Sets its displayed name to Explorers.
- Sets difficulty to Demon (6) and stars to 16.
- Uses the original level string from the uploaded Explorers export.
- Does not create or use a Start Position; the level data is played from its normal beginning.

IMPORTANT DEPENDENCY
This is a real Geode mod project, but it uses the existing mod:
  lil2kki.main-levels-config (Main Levels Config)
That dependency reads the bundled levels/23.string.txt, 23.object.ini and _list.txt files.
Install Main Levels Config in Geode before installing the compiled mod.

BUILD
1. Use Geometry Dash 2.2081 and Geode 5.11.2.
2. Install Geode CLI and the matching 5.11.2 SDK + Windows binaries.
3. Open a terminal in this folder and run:
     geode build
4. The resulting .geode package will be in the build folder (or installed to your configured Geode profile).

AUTOMATIC BUILD
The .github/workflows/build.yml file builds the Windows .geode package on GitHub Actions.
Upload this project folder to a GitHub repository, then open Actions and run "Build Geode mod".
Download the generated artifact named Explorers-16-Star-Windows.

This ZIP contains source and level resources, not a precompiled .geode binary.
