# ACID//Y2K

**16-step acid synth + drum machine** · Windows x64 targets · VST3 & standalone · v0.1.0 source preview

[Hear the engine at 125 BPM (MP3)](docs/ACID-Y2K.mp3) · [Build & install](docs/INSTALL.md) · [Controls](docs/CONTROLS.md) · [Release notes](CHANGELOG.md)

Start with a bassline. Push the resonance up, slide into the next note, then roll a new sequence without losing the drum groove.

The four-bar preview starts with the synth alone. Kick and hats enter in bar two. Listen for the switch to square wave and the snare in bar three. [The demo](tests/preview.cpp) uses the C++ sound engine directly, without the plugin wrapper or effects.

## Make your first loop

1. After building, launch the standalone app. Start with the output volume low.
2. Switch **DAW SYNC** off and **PLAY** on. The default pattern alternates MIDI notes 36 and 43 with rests.
3. Set Note1 to 48 and enable Slide on Note0. Turn Glide up to hear the octave climb.
4. Open **DRUMS** and toggle the drum engine to hear the bassline alone.
5. Choose Key 0 and Scale 2, then hit **RANDOMIZE SEQUENCE** for a C Phrygian variation. Save a copy of your DAW project first if you want to keep the old pattern.

## What's in the box

- Monophonic saw, square and sine oscillator with resonant filter, envelope, glide and drive
- 16 notes with individual accents and slides, adjustable swing and gate
- Synthesized kick, snare and hat with independent step switches
- Delay, bit crushing, four sound variations and separate sound and sequence randomizers

## Development

This repository contains source. The Windows build and DAW compatibility still need verification. See the [test plan and roadmap](docs/ROADMAP.md).

| Path | Purpose |
| --- | --- |
| Source/Engine.h | Oscillator, filter, envelopes and percussion |
| Source/Plugin.cpp | JUCE interface, sequencing, MIDI, effects and host state |
| CMakeLists.txt | JUCE 8.0.6 and build targets |
| .github/workflows/build.yml | Windows build automation |
| tests/preview.cpp | Repeatable audio preview and engine smoke test |

Report issues with your Windows version, host and version, sample rate, buffer size and steps to reproduce. No project license has been selected. Review JUCE licensing before distributing builds.
