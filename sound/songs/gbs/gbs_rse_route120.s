	.include "asm/macros/asm.inc"
	.include "asm/macros/gbs.inc"

@ Converted from route120.asm (Pokemon Prism, Xalusc/POKEPRISM)

	.section .rodata
	.global gbs_Music_Route120

Music_Route120_Ch1:
	tempo 0x96
	volume 7, 7
	.byte stereo_panning_cmd, 0x0f
Music_Route120_Ch1_loop:
	duty_cycle 2
	octave 4
	note_type 8, 9, 1
	note A_, 2
	note B_, 2
	octave 5
	note Cs, 2
	note D_, 2
	note Cs, 2
	octave 4
	note B_, 2
	note A_, 2
	note B_, 2
	octave 5
	note Cs, 2
	note D_, 2
	note Cs, 2
	octave 4
	note B_, 2
	note A_, 2
	note B_, 2
	octave 5
	note Cs, 2
	note D_, 2
	note Cs, 2
	octave 4
	note B_, 2
	note A_, 2
	note B_, 2
	octave 5
	note Cs, 2
	note D_, 2
	note Cs, 2
	octave 4
	note B_, 2
	note G_, 2
	note B_, 2
	octave 5
	note Cs, 2
	note D_, 2
	note Cs, 2
	octave 4
	note B_, 2
	note G_, 2
	note B_, 2
	octave 5
	note Cs, 2
	note D_, 2
	note Cs, 2
	octave 4
	note B_, 2
	note G_, 2
	note B_, 2
	octave 5
	note Cs, 2
	note D_, 2
	note Cs, 2
	octave 4
	note B_, 2
	note G_, 2
	note B_, 2
	octave 5
	note Cs, 2
	note D_, 2
	note Cs, 2
	octave 4
	note B_, 2
	note A_, 2
	note B_, 2
	octave 5
	note C_, 2
	note D_, 2
	note C_, 2
	octave 4
	note B_, 2
	note A_, 2
	note B_, 2
	octave 5
	note C_, 2
	note D_, 2
	note C_, 2
	octave 4
	note B_, 2
	note A_, 2
	note B_, 2
	octave 5
	note C_, 2
	note D_, 2
	note C_, 2
	octave 4
	note B_, 2
	note A_, 2
	note B_, 2
	octave 5
	note C_, 2
	note D_, 2
	note C_, 2
	octave 4
	note B_, 2
	note Gs, 2
	note B_, 2
	octave 5
	note C_, 2
	note D_, 2
	note C_, 2
	octave 4
	note B_, 2
	note Gs, 2
	note B_, 2
	octave 5
	note C_, 2
	note D_, 2
	note C_, 2
	octave 4
	note B_, 2
	note Gs, 2
	note B_, 2
	octave 5
	note D_, 2
	note E_, 2
	note D_, 2
	note Cs, 2
	note D_, 2
	note Cs, 2
	octave 4
	note B_, 2
	octave 5
	note Cs, 2
	octave 4
	note B_, 2
	note Gs, 2
	rest 14
	duty_cycle 1
	volume_envelope 10, 3
	octave 2
	note A_, 2
	rest 4
	volume_envelope 10, 1
	note A_, 2
	note A_, 2
	volume_envelope 10, 0
	note A_, 12
	volume_envelope 10, 7
	vibrato 0, 3, 4
	note A_, 12
	volume_envelope 10, 5
	vibrato 0, 0, 0
	note G_, 6
	volume_envelope 12, 1
	octave 4
	note G_, 2
	note G_, 2
	note G_, 2
	volume_envelope 10, 5
	octave 3
	note Cs, 6
	octave 2
	note B_, 6
	note G_, 6
	note A_, 6
	note B_, 6
	octave 3
	note D_, 6
	volume_envelope 10, 0
	note C_, 12
	volume_envelope 10, 7
	vibrato 0, 3, 4
	note C_, 12
	volume_envelope 10, 0
	vibrato 0, 0, 0
	octave 2
	note A_, 12
	volume_envelope 10, 7
	vibrato 0, 3, 4
	note A_, 12
	volume_envelope 10, 5
	octave 3
	note A_, 6
	volume_envelope 12, 1
	vibrato 0, 0, 0
	octave 4
	note A_, 2
	note A_, 2
	note A_, 2
	volume_envelope 10, 5
	octave 3
	note B_, 6
	note A_, 6
	note B_, 4
	octave 4
	note E_, 4
	note Fs, 4
	volume_envelope 10, 7
	vibrato 0, 3, 4
	note Gs, 12
	duty_cycle 0
	vibrato 0, 0, 0
	octave 1
	note A_, 8
	volume_envelope 12, 2
	vibrato 0, 0, 4
	octave 2
	note Cs, 2
	note E_, 2
	volume_envelope 12, 5
	note A_, 4
	note Gs, 4
	note A_, 4
	volume_envelope 12, 0
	note E_, 12
	volume_envelope 12, 5
	vibrato 0, 2, 4
	note E_, 12
	vibrato 0, 0, 0
	note E_, 8
	volume_envelope 12, 2
	vibrato 0, 0, 4
	note E_, 2
	note Fs, 2
	volume_envelope 12, 5
	note G_, 4
	note A_, 4
	note Cs, 4
	volume_envelope 12, 0
	note D_, 12
	volume_envelope 12, 5
	vibrato 0, 2, 4
	note D_, 12
	vibrato 0, 0, 0
	note E_, 8
	volume_envelope 12, 2
	vibrato 0, 0, 4
	note D_, 2
	note E_, 2
	volume_envelope 12, 5
	note F_, 4
	note G_, 4
	note F_, 4
	vibrato 0, 0, 0
	note A_, 8
	volume_envelope 12, 2
	vibrato 0, 0, 4
	note Gs, 2
	note A_, 2
	volume_envelope 12, 7
	vibrato 6, 2, 4
	note E_, 12
	volume_envelope 10, 7
	note Fs, 6
	note Cs, 6
	note Fs, 4
	note Gs, 4
	note Fs, 4
	note Gs, 6
	octave 1
	note B_, 6
	volume_envelope 12, 7
	octave 2
	note E_, 12
	volume_envelope 12, 5
	vibrato 0, 0, 0
	octave 1
	note A_, 8
	volume_envelope 12, 2
	vibrato 0, 0, 4
	octave 2
	note Cs, 2
	note E_, 2
	volume_envelope 12, 5
	note A_, 4
	note Gs, 4
	note A_, 4
	volume_envelope 12, 0
	note E_, 12
	volume_envelope 12, 5
	vibrato 0, 2, 4
	note E_, 12
	vibrato 0, 0, 0
	note E_, 8
	volume_envelope 12, 2
	vibrato 0, 0, 4
	note E_, 2
	note Fs, 2
	volume_envelope 12, 5
	note G_, 4
	note A_, 4
	note G_, 4
	volume_envelope 12, 0
	note Fs, 12
	volume_envelope 12, 5
	vibrato 0, 2, 4
	note Fs, 12
	vibrato 0, 0, 0
	note F_, 6
	rest 2
	volume_envelope 12, 2
	vibrato 0, 0, 4
	note F_, 2
	note G_, 2
	volume_envelope 12, 5
	note A_, 4
	note B_, 4
	note A_, 4
	vibrato 0, 0, 0
	octave 3
	note Cs, 8
	volume_envelope 12, 2
	vibrato 0, 0, 4
	note D_, 2
	note Cs, 2
	volume_envelope 12, 7
	vibrato 6, 2, 4
	octave 2
	note A_, 12
	volume_envelope 12, 5
	vibrato 0, 0, 0
	note B_, 6
	rest 2
	volume_envelope 12, 2
	vibrato 0, 0, 4
	note Fs, 2
	note Gs, 2
	volume_envelope 12, 5
	note A_, 4
	note B_, 4
	note A_, 4
	vibrato 0, 0, 0
	note B_, 6
	rest 2
	volume_envelope 12, 2
	vibrato 0, 0, 4
	note B_, 2
	octave 3
	note Cs, 2
	volume_envelope 12, 7
	vibrato 6, 2, 4
	note D_, 12
	vibrato 0, 0, 0
	sound_jump Music_Route120_Ch1_loop
Music_Route120_Ch2:
Music_Route120_Ch2_loop:
	note_type 12, 0, 0
	rest 4
	duty_cycle 1
	volume_envelope 12, 4
	octave 4
	note E_, 4
	note D_, 4
	note Cs, 4
	octave 3
	note B_, 4
	octave 4
	note Cs, 4
	octave 3
	note B_, 4
	note A_, 4
	volume_envelope 12, 7
	vibrato 4, 2, 3
	note G_, 8
	vibrato 0, 0, 0
	note_type 8, 12, 7
	note B_, 4
	octave 4
	note Cs, 4
	note D_, 4
	volume_envelope 12, 5
	octave 3
	note B_, 9
	note A_, 9
	note G_, 6
	note A_, 12
	volume_envelope 12, 7
	note A_, 4
	note B_, 4
	note A_, 4
	note F_, 4
	note G_, 4
	note A_, 4
	octave 4
	note C_, 4
	octave 3
	note B_, 4
	note A_, 4
	note B_, 12
	octave 4
	note Gs, 4
	note A_, 4
	note Fs, 4
	volume_envelope 12, 0
	note Gs, 12
	volume_envelope 12, 5
	vibrato 0, 3, 4
	note Gs, 12
	rest 6
	volume_envelope 12, 4
	vibrato 0, 0, 0
	note E_, 6
	note D_, 6
	note Cs, 6
	octave 3
	note B_, 6
	octave 4
	note Cs, 6
	note D_, 6
	note E_, 6
	volume_envelope 12, 7
	vibrato 4, 2, 3
	octave 3
	note B_, 12
	vibrato 0, 0, 0
	octave 5
	note D_, 4
	note Cs, 4
	octave 4
	note A_, 4
	volume_envelope 12, 0
	note B_, 12
	volume_envelope 12, 5
	vibrato 0, 2, 3
	note B_, 12
	rest 6
	volume_envelope 12, 4
	vibrato 0, 0, 0
	note F_, 6
	note G_, 6
	note F_, 6
	note E_, 6
	note D_, 6
	note C_, 6
	note F_, 6
	volume_envelope 12, 7
	vibrato 4, 2, 3
	note E_, 12
	vibrato 0, 0, 0
	note B_, 4
	note A_, 4
	note Fs, 4
	volume_envelope 12, 0
	note Gs, 12
	volume_envelope 12, 5
	vibrato 0, 2, 3
	note Gs, 12
	vibrato 0, 0, 0
	octave 3
	note A_, 8
	volume_envelope 12, 2
	vibrato 0, 0, 4
	octave 4
	note Cs, 2
	note E_, 2
	volume_envelope 12, 5
	note A_, 4
	note Gs, 4
	note A_, 4
	volume_envelope 12, 0
	note E_, 12
	volume_envelope 12, 5
	vibrato 0, 2, 4
	note E_, 12
	vibrato 0, 0, 0
	note E_, 8
	volume_envelope 12, 2
	vibrato 0, 0, 4
	note E_, 2
	note Fs, 2
	volume_envelope 12, 5
	note G_, 4
	note A_, 4
	note Cs, 4
	volume_envelope 12, 0
	note D_, 12
	volume_envelope 12, 5
	vibrato 0, 2, 4
	note D_, 12
	vibrato 0, 0, 0
	note F_, 8
	volume_envelope 12, 2
	vibrato 0, 0, 4
	note D_, 2
	note E_, 2
	volume_envelope 12, 5
	note F_, 4
	note G_, 4
	note F_, 4
	vibrato 0, 0, 0
	note A_, 8
	volume_envelope 12, 2
	vibrato 0, 0, 4
	note Gs, 2
	note A_, 2
	volume_envelope 12, 7
	vibrato 6, 2, 4
	note E_, 12
	duty_cycle 0
	volume_envelope 13, 5
	vibrato 0, 0, 0
	note Fs, 6
	rest 2
	volume_envelope 13, 2
	vibrato 0, 0, 4
	note Gs, 2
	note A_, 2
	volume_envelope 13, 5
	octave 5
	note D_, 4
	note Cs, 4
	octave 4
	note B_, 4
	octave 5
	note E_, 4
	note D_, 4
	volume_envelope 13, 2
	note Cs, 2
	octave 4
	note A_, 2
	volume_envelope 12, 7
	vibrato 6, 2, 4
	note B_, 12
	duty_cycle 1
	volume_envelope 12, 5
	vibrato 0, 0, 0
	octave 3
	note A_, 8
	volume_envelope 12, 2
	vibrato 0, 0, 4
	octave 4
	note Cs, 2
	note E_, 2
	volume_envelope 12, 5
	note A_, 4
	note Gs, 4
	note A_, 4
	volume_envelope 12, 0
	note E_, 12
	volume_envelope 12, 5
	vibrato 0, 2, 4
	note E_, 12
	vibrato 0, 0, 0
	note E_, 8
	volume_envelope 12, 2
	vibrato 0, 0, 4
	note E_, 2
	note Fs, 2
	volume_envelope 12, 5
	note G_, 4
	note A_, 4
	note G_, 4
	volume_envelope 12, 0
	note Fs, 12
	volume_envelope 12, 5
	vibrato 0, 2, 4
	note Fs, 12
	vibrato 0, 0, 0
	note F_, 6
	rest 2
	volume_envelope 12, 2
	vibrato 0, 0, 4
	note F_, 2
	note G_, 2
	volume_envelope 12, 5
	note A_, 4
	note B_, 4
	note A_, 4
	vibrato 0, 0, 0
	octave 5
	note Cs, 8
	volume_envelope 12, 2
	vibrato 0, 0, 4
	note D_, 2
	note Cs, 2
	volume_envelope 12, 7
	vibrato 6, 2, 4
	octave 4
	note A_, 12
	volume_envelope 12, 5
	vibrato 0, 0, 0
	note B_, 6
	rest 2
	volume_envelope 12, 2
	vibrato 0, 0, 4
	note Fs, 2
	note Gs, 2
	volume_envelope 12, 5
	note A_, 4
	note B_, 4
	note A_, 4
	vibrato 0, 0, 0
	note B_, 6
	rest 2
	volume_envelope 12, 2
	vibrato 0, 0, 4
	note B_, 2
	octave 5
	note Cs, 2
	volume_envelope 12, 7
	vibrato 6, 2, 4
	note D_, 12
	vibrato 0, 0, 0
	sound_jump Music_Route120_Ch2_loop
Music_Route120_Ch3:
	.byte stereo_panning_cmd, 0xf0
Music_Route120_Ch3_loop:
	duty_cycle 0
	octave 2
	note_type 15, 1, 4
	note A_, 12
	note_type 12, 1, 4
	rest 1
	note A_, 12
	note E_, 4
	note_type 8, 1, 4
	note B_, 4
	note A_, 4
	note G_, 4
	octave 3
	note D_, 9
	note_type 12, 1, 4
	rest 1
	note D_, 1
	octave 2
	note G_, 6
	note D_, 6
	note B_, 4
	note F_, 15
	rest 1
	note F_, 8
	note_type 8, 1, 4
	note F_, 4
	note G_, 4
	note A_, 4
	note E_, 12
	note Gs, 12
	note E_, 6
	note B_, 6
	note A_, 6
	note Fs, 6
	duty_cycle 1
	volume_envelope 2, 5
	octave 3
	note A_, 2
	octave 4
	note Cs, 2
	note E_, 2
	note A_, 2
	octave 5
	note Cs, 2
	note E_, 2
	note A_, 2
	note E_, 2
	note Cs, 2
	note E_, 2
	note Cs, 2
	octave 4
	note A_, 2
	octave 5
	note Cs, 2
	octave 4
	note A_, 2
	note E_, 2
	note A_, 2
	note E_, 2
	note Cs, 2
	octave 3
	note A_, 2
	octave 4
	note Cs, 2
	note E_, 2
	note A_, 2
	note E_, 2
	note Cs, 2
	octave 3
	note G_, 2
	note A_, 2
	octave 4
	note D_, 2
	note G_, 2
	note A_, 2
	octave 5
	note D_, 2
	note G_, 2
	note D_, 2
	octave 4
	note B_, 2
	octave 5
	note D_, 2
	octave 4
	note B_, 2
	note G_, 2
	note B_, 2
	note G_, 2
	note D_, 2
	note G_, 2
	note D_, 2
	octave 3
	note B_, 2
	note G_, 2
	note B_, 2
	octave 4
	note D_, 2
	note G_, 2
	note D_, 2
	octave 3
	note B_, 2
	note F_, 2
	note A_, 2
	octave 4
	note C_, 2
	note F_, 2
	note A_, 2
	octave 5
	note C_, 2
	note F_, 2
	note C_, 2
	octave 4
	note A_, 2
	octave 5
	note C_, 2
	octave 4
	note A_, 2
	note F_, 2
	note A_, 2
	note F_, 2
	note C_, 2
	note F_, 2
	note C_, 2
	octave 3
	note A_, 2
	note F_, 2
	note A_, 2
	octave 4
	note C_, 2
	note F_, 2
	note C_, 2
	octave 3
	note A_, 2
	octave 4
	note E_, 2
	note A_, 2
	note B_, 2
	octave 5
	note E_, 2
	note B_, 2
	octave 6
	note E_, 2
	octave 5
	note B_, 2
	note A_, 2
	note E_, 2
	note D_, 2
	octave 4
	note B_, 2
	note A_, 2
	note Gs, 2
	note E_, 2
	octave 3
	note B_, 2
	octave 4
	note E_, 2
	octave 3
	note B_, 2
	note Gs, 2
	octave 4
	note G_, 1
	note A_, 1
	note B_, 1
	octave 5
	note Cs, 1
	note D_, 1
	note E_, 1
	note G_, 1
	note B_, 1
	octave 6
	note D_, 1
	note F_, 1
	note G_, 1
	note As, 1
	duty_cycle 2
	volume_envelope 1, 6
	octave 3
	note E_, 6
	rest 2
	vibrato 0, 0, 4
	note Fs, 2
	note A_, 2
	octave 4
	note Cs, 4
	octave 3
	note B_, 4
	octave 4
	note Cs, 4
	note Gs, 12
	volume_envelope 2, 6
	vibrato 0, 2, 4
	note Gs, 6
	duty_cycle 1
	volume_envelope 2, 5
	vibrato 0, 0, 0
	octave 5
	note A_, 2
	octave 6
	note Cs, 2
	note E_, 2
	duty_cycle 2
	volume_envelope 1, 6
	octave 3
	note Cs, 6
	rest 2
	vibrato 0, 0, 4
	note Cs, 2
	note E_, 2
	note A_, 6
	note G_, 6
	octave 4
	note Fs, 12
	volume_envelope 2, 6
	vibrato 0, 2, 4
	note Fs, 6
	duty_cycle 1
	volume_envelope 2, 5
	vibrato 0, 0, 0
	octave 5
	note Fs, 2
	note A_, 2
	octave 6
	note D_, 2
	duty_cycle 2
	volume_envelope 1, 6
	octave 3
	note A_, 6
	rest 2
	vibrato 0, 0, 4
	note F_, 2
	note G_, 2
	note A_, 4
	note B_, 4
	note A_, 4
	vibrato 0, 0, 0
	octave 4
	note Cs, 6
	rest 2
	vibrato 0, 0, 4
	octave 3
	note B_, 2
	octave 4
	note Cs, 2
	octave 3
	note A_, 6
	duty_cycle 1
	volume_envelope 2, 5
	vibrato 0, 0, 0
	octave 5
	note E_, 2
	note A_, 2
	octave 6
	note Cs, 2
	duty_cycle 2
	volume_envelope 1, 6
	octave 3
	note D_, 6
	octave 2
	note A_, 6
	octave 3
	note D_, 4
	note E_, 4
	note D_, 4
	note E_, 6
	vibrato 0, 2, 4
	note Gs, 6
	vibrato 0, 0, 0
	octave 2
	note B_, 2
	octave 3
	note Cs, 2
	note D_, 2
	note E_, 2
	note Fs, 2
	note Gs, 2
	note E_, 6
	rest 2
	vibrato 0, 0, 4
	note Fs, 2
	note A_, 2
	octave 4
	note Cs, 4
	octave 3
	note B_, 4
	octave 4
	note Cs, 4
	octave 3
	note Gs, 12
	vibrato 0, 2, 4
	note Gs, 12
	vibrato 0, 0, 0
	octave 2
	note A_, 6
	rest 2
	vibrato 0, 0, 4
	octave 3
	note Cs, 2
	note E_, 2
	note Cs, 6
	note G_, 6
	note D_, 12
	vibrato 0, 2, 4
	note D_, 12
	vibrato 0, 0, 0
	octave 2
	note A_, 12
	octave 3
	note F_, 4
	note G_, 4
	note F_, 4
	note A_, 6
	rest 2
	vibrato 0, 0, 4
	note A_, 2
	note Gs, 2
	note D_, 6
	vibrato 0, 2, 4
	octave 2
	note A_, 6
	vibrato 0, 0, 0
	octave 3
	note E_, 8
	vibrato 0, 0, 4
	note D_, 2
	note E_, 2
	note Fs, 4
	note Gs, 4
	note Fs, 4
	vibrato 0, 0, 0
	note Gs, 8
	vibrato 0, 0, 4
	note Gs, 2
	note A_, 2
	note B_, 6
	vibrato 0, 2, 4
	note B_, 6
	vibrato 0, 0, 0
	sound_jump Music_Route120_Ch3_loop
Music_Route120_Ch4:
	toggle_noise 3
	drum_speed 8
Music_Route120_Ch4_loop:
	note B_, 1
	rest 5
	volume_envelope 7, 1
	note Cs, 1
	rest 1
	note Cs, 1
	rest 1
	note Cs, 1
	rest 1
	note C_, 1
	rest 3
	note Cs, 1
	note Cs, 1
	note Cs, 1
	rest 1
	note Cs, 1
	rest 1
	note Cs, 1
	rest 1
	note C_, 1
	rest 5
	note Cs, 1
	rest 1
	note Cs, 1
	rest 1
	note Cs, 1
	rest 1
	note C_, 1
	rest 1
	note C_, 1
	rest 1
	note C_, 1
	rest 1
	note Cs, 1
	rest 1
	note Cs, 1
	rest 1
	note Cs, 1
	rest 1
	note C_, 1
	rest 5
	note Cs, 1
	rest 1
	note Cs, 1
	rest 1
	note Cs, 1
	rest 1
	note C_, 1
	rest 3
	note Cs, 1
	note Cs, 1
	note Cs, 1
	rest 1
	note Cs, 1
	rest 1
	note Cs, 1
	rest 1
	note C_, 1
	rest 5
	note Cs, 1
	rest 1
	note Cs, 1
	rest 1
	note Cs, 1
	rest 1
	note C_, 1
	rest 1
	note C_, 1
	rest 1
	note C_, 1
	rest 1
	note Cs, 1
	rest 1
	note Cs, 1
	rest 1
	note Cs, 1
	rest 1
	note C_, 1
	rest 5
	note Cs, 1
	rest 1
	note Cs, 1
	rest 1
	note Cs, 1
	rest 1
	note C_, 1
	rest 3
	note Cs, 1
	note Cs, 1
	note Cs, 1
	rest 1
	note Cs, 1
	rest 1
	note Cs, 1
	rest 1
	note C_, 1
	rest 5
	note Cs, 1
	rest 1
	note Cs, 1
	rest 1
	note Cs, 1
	rest 1
	note C_, 1
	rest 1
	note C_, 1
	rest 1
	note C_, 1
	rest 1
	note Cs, 1
	rest 1
	note Cs, 1
	rest 1
	note Cs, 1
	rest 1
	note C_, 1
	rest 5
	note Cs, 1
	rest 1
	note Cs, 1
	rest 1
	note Cs, 1
	rest 1
	note C_, 1
	rest 3
	note Cs, 1
	note Cs, 1
	note Cs, 1
	rest 1
	note Cs, 1
	rest 1
	note Cs, 1
	rest 1
	note C_, 1
	rest 5
	note Cs, 1
	rest 1
	note Cs, 1
	rest 1
	note Cs, 1
	rest 1
	note C_, 1
	rest 1
	note C_, 1
	rest 1
	note C_, 1
	rest 1
	note Ds, 1
	rest 1
	note Ds, 1
	rest 1
	note Ds, 1
	rest 1
	note B_, 1
	rest 5
	note Cs, 1
	rest 1
	note Cs, 1
	rest 1
	note Cs, 1
	rest 1
	note C_, 1
	rest 3
	note Cs, 1
	note Cs, 1
	note Cs, 1
	rest 1
	note Cs, 1
	rest 1
	note Cs, 1
	rest 1
	note C_, 1
	rest 5
	note Cs, 1
	rest 1
	note Cs, 1
	rest 1
	note Cs, 1
	rest 1
	note C_, 1
	rest 1
	note C_, 1
	rest 1
	note C_, 1
	rest 1
	note Cs, 1
	rest 1
	note Cs, 1
	rest 1
	note Cs, 1
	rest 1
	note C_, 1
	rest 5
	note Cs, 1
	rest 1
	note Cs, 1
	rest 1
	note Cs, 1
	rest 1
	note C_, 1
	rest 3
	note Cs, 1
	note Cs, 1
	note Cs, 1
	rest 1
	note Cs, 1
	rest 1
	note Cs, 1
	rest 1
	note C_, 1
	rest 5
	note Cs, 1
	rest 1
	note Cs, 1
	rest 1
	note Cs, 1
	rest 1
	note C_, 1
	rest 1
	note C_, 1
	rest 1
	note C_, 1
	rest 1
	note Cs, 1
	rest 1
	note Cs, 1
	rest 1
	note Cs, 1
	rest 1
	note C_, 1
	rest 5
	note Cs, 1
	rest 1
	note Cs, 1
	rest 1
	note Cs, 1
	rest 1
	note C_, 1
	rest 3
	note Cs, 1
	note Cs, 1
	note Cs, 1
	rest 1
	note Cs, 1
	rest 1
	note Cs, 1
	rest 1
	note C_, 1
	rest 5
	note Cs, 1
	rest 1
	note Cs, 1
	rest 1
	note Cs, 1
	rest 1
	note C_, 1
	rest 1
	note C_, 1
	rest 1
	note C_, 1
	rest 1
	note Cs, 1
	rest 1
	note Cs, 1
	rest 1
	note Cs, 1
	rest 1
	note C_, 1
	rest 5
	note Cs, 1
	rest 1
	note Cs, 1
	rest 1
	note Cs, 1
	rest 1
	note C_, 1
	rest 3
	note Cs, 1
	note Cs, 1
	note Cs, 1
	rest 1
	note Cs, 1
	rest 1
	note Cs, 1
	rest 1
	note C_, 1
	rest 5
	note Cs, 1
	rest 1
	note Cs, 1
	rest 1
	note Cs, 1
	rest 1
	note C_, 1
	rest 1
	note C_, 1
	rest 1
	note C_, 1
	rest 1
	note Ds, 1
	rest 1
	note Ds, 1
	rest 1
	note Ds, 1
	rest 1
	note B_, 1
	rest 3
	note Cs, 1
	note Cs, 1
	note Cs, 1
	rest 3
	note Cs, 1
	note Cs, 1
	note Ds, 1
	rest 1
	note C_, 1
	rest 1
	note C_, 1
	rest 1
	note D_, 1
	rest 1
	note Cs, 1
	rest 1
	note Cs, 1
	rest 1
	note C_, 1
	rest 3
	note Cs, 1
	note Cs, 1
	note Cs, 1
	rest 3
	note Cs, 1
	note Cs, 1
	note Ds, 1
	rest 1
	note C_, 1
	rest 1
	note C_, 1
	rest 1
	note D_, 1
	rest 1
	note Cs, 1
	rest 1
	note Cs, 1
	rest 1
	note C_, 1
	rest 3
	note Cs, 1
	note Cs, 1
	note Cs, 1
	rest 3
	note Cs, 1
	note Cs, 1
	note Ds, 1
	rest 1
	note C_, 1
	rest 1
	note C_, 1
	rest 1
	note D_, 1
	rest 1
	note Cs, 1
	rest 1
	note Cs, 1
	rest 1
	note C_, 1
	rest 3
	note Cs, 1
	note Cs, 1
	note Cs, 1
	rest 3
	note Cs, 1
	note Cs, 1
	note Ds, 1
	rest 1
	note C_, 1
	rest 1
	note C_, 1
	rest 1
	note D_, 1
	rest 1
	note Cs, 1
	rest 1
	note Cs, 1
	rest 1
	note C_, 1
	rest 3
	note Cs, 1
	note Cs, 1
	note Cs, 1
	rest 3
	note Cs, 1
	note Cs, 1
	note Ds, 1
	rest 1
	note C_, 1
	rest 1
	note C_, 1
	rest 1
	note D_, 1
	rest 1
	note Cs, 1
	rest 1
	note Cs, 1
	rest 1
	note C_, 1
	rest 3
	note Cs, 1
	note Cs, 1
	note Cs, 1
	rest 3
	note Cs, 1
	note Cs, 1
	note Ds, 1
	rest 1
	note C_, 1
	rest 1
	note C_, 1
	rest 1
	note D_, 1
	rest 1
	note Cs, 1
	rest 1
	note Cs, 1
	rest 1
	note C_, 1
	rest 3
	note Cs, 1
	note Cs, 1
	note Cs, 1
	rest 3
	note Cs, 1
	note Cs, 1
	note Ds, 1
	rest 1
	note C_, 1
	rest 1
	note C_, 1
	rest 1
	note D_, 1
	rest 1
	note Ds, 1
	rest 1
	note Ds, 1
	rest 1
	note B_, 1
	rest 11
	note Cs, 1
	note Cs, 1
	note Cs, 1
	note Cs, 1
	note Cs, 1
	note Cs, 1
	note Cs, 1
	note Cs, 1
	note Cs, 1
	note Cs, 1
	note Cs, 1
	note Cs, 1
	note B_, 1
	rest 3
	note Cs, 1
	note Cs, 1
	note Cs, 1
	rest 3
	note Cs, 1
	note Cs, 1
	note Ds, 1
	rest 1
	note C_, 1
	rest 1
	note C_, 1
	rest 1
	note Ds, 1
	rest 1
	note C_, 1
	rest 1
	note C_, 1
	rest 1
	note Ds, 1
	rest 2
	note Cs, 1
	note Cs, 1
	note Cs, 1
	note Cs, 1
	rest 2
	note Cs, 1
	note Cs, 1
	note Cs, 1
	note C_, 1
	rest 3
	note Ds, 1
	rest 3
	note C_, 1
	rest 1
	note C_, 1
	rest 1
	note Ds, 1
	rest 3
	note Cs, 1
	note Cs, 1
	note Cs, 1
	rest 3
	note Cs, 1
	note Cs, 1
	note Ds, 1
	rest 1
	note C_, 1
	rest 1
	note C_, 1
	rest 1
	note Ds, 1
	rest 1
	note C_, 1
	rest 1
	note C_, 1
	rest 1
	note Ds, 1
	rest 2
	note Cs, 1
	note Cs, 1
	note Cs, 1
	note Cs, 1
	rest 2
	note Cs, 1
	note Cs, 1
	note Cs, 1
	note C_, 1
	rest 3
	note Ds, 1
	rest 3
	note C_, 1
	rest 1
	note C_, 1
	rest 1
	note Ds, 1
	rest 3
	note Cs, 1
	note Cs, 1
	note Cs, 1
	rest 3
	note Cs, 1
	note Cs, 1
	note Ds, 1
	rest 1
	note C_, 1
	rest 1
	note C_, 1
	rest 1
	note Ds, 1
	rest 1
	note C_, 1
	rest 1
	note C_, 1
	rest 1
	note Ds, 1
	rest 2
	note Cs, 1
	note Cs, 1
	note Cs, 1
	note Cs, 1
	rest 2
	note Cs, 1
	note Cs, 1
	note Cs, 1
	note C_, 1
	rest 3
	note Ds, 1
	rest 3
	note C_, 1
	rest 1
	note C_, 1
	rest 1
	note B_, 1
	rest 11
	note Cs, 1
	rest 1
	note Cs, 1
	rest 1
	note Cs, 1
	rest 1
	note Cs, 1
	rest 1
	note Ds, 1
	rest 1
	note C_, 1
	rest 1
	note B_, 1
	rest 11
	note C_, 1
	rest 1
	note C_, 1
	rest 1
	note C_, 1
	rest 1
	note C_, 1
	rest 1
	note C_, 1
	rest 1
	note C_, 1
	rest 1
	sound_jump Music_Route120_Ch4_loop

@ GBS entry points: switch the m4a track to GBS, then jump to the channel data.
gbs_Music_Route120_Ch1:
	gbs_switch 0
	sound_jump Music_Route120_Ch1
gbs_Music_Route120_Ch2:
	gbs_switch 1
	sound_jump Music_Route120_Ch2
gbs_Music_Route120_Ch3:
	gbs_switch 2
	sound_jump Music_Route120_Ch3
gbs_Music_Route120_Ch4:
	gbs_switch 3
	sound_jump Music_Route120_Ch4

	.align 2
gbs_Music_Route120:
	channel_count 4
	channel 1, Music_Route120_Ch1
	channel 2, Music_Route120_Ch2
	channel 3, Music_Route120_Ch3
	channel 4, Music_Route120_Ch4
