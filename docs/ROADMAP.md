# Proposed roadmap

## Before publishing a Windows build

- [ ] Verify the build from a clean checkout. Launch the extracted standalone app on another PC.
- [ ] Scan the VST3 in FL Studio. Record host version and check playback at 44.1 and 48 kHz.
- [ ] Test MIDI, rests, slides, drum switches, host stop/start and loop boundaries.
- [ ] Save a modified pattern in a DAW project and verify every step after reopening.
- [ ] Review licensing and include applicable notices before distribution.

## Next experiments

Align steps to host song position, handle overlapping notes, smooth parameter changes and cache parameter pointers outside the audio thread. Then explore preset files and MIDI export.

## Reproduce the engine check

From the repository root on little-endian Linux with g++ and FFmpeg installed, run

```sh
g++ -std=c++17 tests/preview.cpp -o /tmp/acid-preview
/tmp/acid-preview > /tmp/acid.pcm && ffmpeg -f s16le -ar 44100 -ac 1 -i /tmp/acid.pcm -b:a 192k preview.mp3
```

The renderer fails on non-finite samples, silent output or a write error. It exercises Engine.h independently of JUCE.

## Visual direction

Keep the near-black panel and acid-lime lettering. Use the 16-step rhythm as a banner motif, with silver lettering for the name and an amber playhead. Pair an actual screenshot with the audio preview once the build is tested.
