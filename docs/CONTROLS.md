# Performance guide

| Goal | Settings |
| --- | --- |
| Play live MIDI | PLAY off, DAW SYNC off. Velocity above 85% accents a note. |
| Run independently | PLAY on, DAW SYNC off. BPM ranges from 60 to 200. |
| Follow host playback | PLAY off, DAW SYNC on. The host supplies tempo when available. Leaving PLAY on keeps the pattern running after the host stops. |

## SYNTH

Wave selects saw (0), square (1) or sine (2). Cutoff sets the starting filter frequency. Resonance emphasizes the cutoff region. Env sets how far the filter opens and Decay controls how quickly it closes. Drive adds saturation. Sub blends a sine at the oscillator pitch. Volume controls the final output.

Note0 through Note15 take MIDI numbers 1–84. Zero means rest. Accent increases the filter envelope. Slide connects the current step to the next pitched step when adjacent. Glide sets the transition time. Gate controls note length. Swing alternately stretches and shortens steps.

## DRUMS and FX

Enable DRUM ENGINE and toggle K, S and H for kick, snare and hat. Delay blends in a three-sixteenth echo. Crush reduces amplitude resolution.

## Variations

NEXT PRESET cycles through 303_RITUAL, ACID_BURN, NEON_TOXIN and SYSTEM_FURY. It changes cutoff, resonance, drive and waveform.

- RANDOMIZE SOUND changes the synth tone while preserving the pattern.
- RANDOMIZE SEQUENCE replaces notes, accents and slides. Key runs from C (0) to B (11) in semitones. Scale selects minor (0), major (1), Phrygian (2) or minor pentatonic (3). These settings affect generation, leaving existing notes unchanged until you randomize.
- MUTATE ALL runs both randomizers. Drum steps stay intact.
