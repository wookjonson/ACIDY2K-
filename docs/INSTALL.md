# Build and install on Windows x64

The source ZIP contains no installer. Choose one build route.

## GitHub Actions

Open **Actions → Windows VST3** in your repository. Check the latest push run or select **Run workflow**. If the workflow is missing, check for `.github/workflows/build.yml` at the repository root alongside `CMakeLists.txt` on the default branch.

After a successful run, open its summary and download **ACID-Y2K-Windows** under Artifacts. Extract the ZIP. If the run fails, open the first failed step and save the first compiler error.

## Local build

Install Git for Windows, Visual Studio 2022 with Desktop development with C++ and a Windows SDK, and CMake 3.22 or newer on PATH. Extract the source to a writable folder. Double-click **BUILD-WINDOWS.bat**. The first configure downloads JUCE 8.0.6. On success the script opens `build/AcidY2K_artefacts/Release`.

## Try the build

1. Open the Standalone folder and run **ACID Y2K.exe**. Check the audio output device and press PLAY.
2. Close your DAW. From the VST3 folder copy the complete **ACID Y2K.vst3** bundle into `C:\Program Files\Common Files\VST3`. Keep the internal folders together.
3. Reopen your DAW and rescan plugins. In FL Studio use **Options → Manage plugins → Find installed plugins**. Look for ACID Y2K as an instrument.
4. If MIDI is silent, disable both PLAY and DAW SYNC. Select the instrument channel and try a single note.

These are intended installation steps. Windows and host testing are pending.
