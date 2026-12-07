	.include "asm/macros/asm.inc"
	.include "asm/macros/gbs.inc"

@ Converted from petalburg_woods.asm (converted from the game's MIDI with tools/midi2asm (Midi2ASM by TriteHexagon))
@ mus_petalburg_woods.mid
@ Converted with tools/midi2asm (Midi2ASM by TriteHexagon, ported to Python)

	.section .rodata
	.global gbs_Music_PetalburgWoodsGB

Music_PetalburgWoodsGB_Ch1:
	tempo 147
	volume 7, 7
	duty_cycle 2
	note_type 12, 10, 7
	rest 16
	rest 14
Music_PetalburgWoodsGB_Ch1.loop:
	rest 16
	rest 16
	rest 16
	rest 12
	volume_envelope 7, 7
	octave 4
	note D_, 12
	volume_envelope 6, 7
	note Ds, 16
	note Ds, 8
	rest 16
	rest 10
	note B_, 1
	rest 3
	note B_, 1
	rest 3
	note B_, 1
	rest 15
	octave 3
	note B_, 1
	rest 3
	note B_, 1
	rest 3
	note B_, 1
	rest 1
	note B_, 1
	rest 13
	note As, 1
	rest 3
	note As, 1
	rest 3
	note As, 1
	rest 1
	note As, 1
	rest 13
	note As, 1
	rest 3
	note As, 1
	rest 3
	note As, 1
	rest 1
	note As, 1
	rest 16
	rest 1
	volume_envelope 7, 7
	note D_, 1
	rest 1
	note Fs, 1
	rest 1
	octave 4
	note D_, 1
	rest 1
	note As, 1
	rest 1
	volume_envelope 4, 7
	note D_, 1
	rest 1
	note As, 1
	rest 1
	volume_envelope 2, 7
	note D_, 1
	rest 1
	note As, 1
	rest 16
	rest 5
	volume_envelope 7, 7
	octave 3
	note D_, 1
	rest 1
	note Fs, 1
	rest 1
	octave 4
	note D_, 1
	rest 1
	note As, 1
	rest 1
	volume_envelope 4, 7
	note D_, 1
	rest 1
	note As, 1
	rest 1
	volume_envelope 2, 7
	note D_, 1
	rest 1
	note As, 1
	rest 16
	rest 5
	volume_envelope 8, 7
	octave 2
	note D_, 1
	rest 1
	note Fs, 1
	rest 1
	octave 3
	note D_, 1
	rest 1
	note As, 1
	rest 1
	volume_envelope 5, 7
	note D_, 1
	rest 1
	note As, 1
	rest 1
	volume_envelope 2, 7
	note D_, 1
	rest 1
	note As, 1
	rest 16
	rest 11
	sound_loop 0, Music_PetalburgWoodsGB_Ch1.loop
Music_PetalburgWoodsGB_Ch2:
	duty_cycle 1
	note_type 12, 10, 7
	rest 16
	rest 14
Music_PetalburgWoodsGB_Ch2.loop:
	rest 16
	rest 16
	rest 16
	rest 12
	volume_envelope 7, 7
	octave 3
	note As, 2
	volume_envelope 4, 7
	note As, 2
	volume_envelope 5, 7
	note As, 2
	note As, 2
	volume_envelope 6, 7
	note As, 2
	volume_envelope 7, 7
	note As, 2
	volume_envelope 6, 7
	note B_, 2
	volume_envelope 7, 7
	note B_, 2
	note B_, 2
	note B_, 2
	volume_envelope 6, 7
	note B_, 2
	note B_, 2
	volume_envelope 5, 7
	note B_, 2
	volume_envelope 4, 7
	note B_, 2
	note B_, 2
	volume_envelope 3, 7
	note B_, 2
	volume_envelope 2, 7
	note B_, 2
	volume_envelope 1, 7
	note B_, 2
	rest 16
	rest 10
	volume_envelope 6, 7
	octave 4
	note G_, 1
	rest 3
	note G_, 1
	rest 3
	note G_, 1
	rest 15
	octave 3
	note G_, 1
	rest 3
	note G_, 1
	rest 3
	note G_, 1
	rest 1
	note G_, 1
	rest 13
	note Fs, 1
	rest 3
	note Fs, 1
	rest 3
	note Fs, 1
	rest 1
	note Fs, 1
	rest 13
	note Fs, 1
	rest 3
	note Fs, 1
	rest 3
	note Fs, 1
	rest 1
	note Fs, 1
	rest 16
	rest 2
	volume_envelope 7, 7
	note D_, 1
	rest 1
	note Fs, 1
	rest 1
	octave 4
	note D_, 1
	rest 1
	note As, 1
	rest 1
	volume_envelope 4, 7
	note D_, 1
	rest 1
	note As, 1
	rest 1
	volume_envelope 2, 7
	note D_, 1
	rest 1
	note As, 1
	rest 16
	rest 5
	volume_envelope 7, 7
	octave 3
	note D_, 1
	rest 1
	note Fs, 1
	rest 1
	octave 4
	note D_, 1
	rest 1
	note As, 1
	rest 1
	volume_envelope 4, 7
	note D_, 1
	rest 1
	note As, 1
	rest 1
	volume_envelope 2, 7
	note D_, 1
	rest 1
	note As, 1
	rest 16
	rest 5
	volume_envelope 8, 7
	octave 2
	note D_, 1
	rest 1
	note Fs, 1
	rest 1
	octave 3
	note D_, 1
	rest 1
	note As, 1
	rest 1
	volume_envelope 5, 7
	note D_, 1
	rest 1
	note As, 1
	rest 1
	volume_envelope 2, 7
	note D_, 1
	rest 1
	note As, 1
	rest 16
	rest 10
	sound_loop 0, Music_PetalburgWoodsGB_Ch2.loop
Music_PetalburgWoodsGB_Ch3:
	note_type 12, 2, 0
	rest 8
	volume_envelope 2, 0
	octave 3
	note D_, 1
	rest 3
	note D_, 1
	rest 3
	note D_, 1
	rest 1
	note D_, 1
	rest 11
Music_PetalburgWoodsGB_Ch3.loop:
	rest 2
	volume_envelope 2, 0
	octave 4
	note D_, 1
	rest 3
	note D_, 1
	rest 3
	note D_, 1
	rest 1
	note D_, 1
	rest 13
	octave 3
	note D_, 1
	rest 3
	note D_, 1
	rest 3
	note D_, 1
	rest 1
	note D_, 1
	rest 13
	note D_, 1
	rest 3
	note D_, 1
	rest 3
	note D_, 1
	rest 1
	note D_, 1
	rest 13
	note Ds, 1
	rest 3
	note Ds, 1
	rest 3
	note Ds, 1
	rest 1
	note Ds, 1
	rest 13
	note Ds, 1
	rest 3
	note Ds, 1
	rest 3
	note Ds, 1
	rest 1
	note Ds, 1
	rest 13
	note Ds, 1
	rest 3
	note Ds, 1
	rest 3
	note Ds, 1
	rest 1
	note Ds, 1
	rest 13
	octave 4
	note Ds, 1
	rest 3
	note Ds, 1
	rest 3
	note Ds, 1
	rest 1
	note Ds, 1
	rest 13
	note D_, 1
	rest 3
	note D_, 1
	rest 3
	note D_, 1
	rest 1
	note D_, 1
	rest 13
	note D_, 1
	rest 3
	note D_, 1
	rest 3
	note D_, 1
	rest 1
	note D_, 1
	rest 13
	octave 3
	note D_, 1
	rest 3
	note D_, 1
	rest 3
	note D_, 1
	rest 1
	note D_, 1
	rest 13
	note D_, 1
	rest 3
	note D_, 1
	rest 3
	note D_, 1
	rest 1
	note D_, 1
	rest 13
	note D_, 1
	rest 3
	note D_, 1
	rest 3
	note D_, 1
	rest 1
	note D_, 1
	rest 13
	note D_, 1
	rest 3
	note D_, 1
	rest 3
	note D_, 1
	rest 1
	note D_, 1
	rest 13
	note D_, 1
	rest 3
	note D_, 1
	rest 3
	note D_, 1
	rest 1
	note D_, 1
	rest 11
	sound_loop 0, Music_PetalburgWoodsGB_Ch3.loop
Music_PetalburgWoodsGB_Ch4:
	toggle_noise 3
	drum_speed 12
	rest 6
	drum_note 7, 10
	drum_note 7, 2
	drum_note 7, 12
Music_PetalburgWoodsGB_Ch4.loop:
	drum_note 7, 10
	drum_note 7, 2
	drum_note 7, 12
	drum_note 7, 10
	drum_note 7, 2
	drum_note 7, 12
	drum_note 7, 10
	drum_note 7, 2
	drum_note 7, 12
	drum_note 7, 10
	drum_note 7, 2
	drum_note 7, 12
	drum_note 7, 10
	drum_note 7, 2
	drum_note 7, 12
	drum_note 7, 10
	drum_note 7, 2
	drum_note 7, 10
	drum_note 11, 2
	drum_note 11, 10
	drum_note 7, 2
	drum_note 7, 10
	drum_note 11, 2
	drum_note 11, 10
	drum_note 7, 2
	drum_note 7, 10
	drum_note 11, 2
	drum_note 11, 10
	drum_note 7, 2
	drum_note 7, 10
	drum_note 11, 2
	drum_note 11, 10
	drum_note 7, 2
	drum_note 7, 10
	drum_note 11, 2
	drum_note 11, 10
	drum_note 7, 2
	drum_note 7, 10
	drum_note 11, 2
	drum_note 11, 10
	drum_note 7, 2
	drum_note 7, 10
	drum_note 11, 2
	drum_note 11, 10
	drum_note 7, 2
	drum_note 7, 10
	drum_note 11, 2
	drum_note 11, 10
	drum_note 7, 2
	drum_note 7, 12
	sound_loop 0, Music_PetalburgWoodsGB_Ch4.loop

@ GBS entry points: switch the m4a track to GBS, then jump to the channel data.
gbs_Music_PetalburgWoodsGB_Ch1:
	gbs_switch 0
	sound_jump Music_PetalburgWoodsGB_Ch1
gbs_Music_PetalburgWoodsGB_Ch2:
	gbs_switch 1
	sound_jump Music_PetalburgWoodsGB_Ch2
gbs_Music_PetalburgWoodsGB_Ch3:
	gbs_switch 2
	sound_jump Music_PetalburgWoodsGB_Ch3
gbs_Music_PetalburgWoodsGB_Ch4:
	gbs_switch 3
	sound_jump Music_PetalburgWoodsGB_Ch4

	.align 2
gbs_Music_PetalburgWoodsGB:
	channel_count 4
	channel 1, Music_PetalburgWoodsGB_Ch1
	channel 2, Music_PetalburgWoodsGB_Ch2
	channel 3, Music_PetalburgWoodsGB_Ch3
	channel 4, Music_PetalburgWoodsGB_Ch4
