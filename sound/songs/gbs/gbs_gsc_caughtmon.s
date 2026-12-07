	.include "asm/macros/asm.inc"
	.include "asm/macros/gbs.inc"

@ Converted from caughtmon.asm (pret/pokecrystal, audio/sfx.asm)
@ From pret/pokecrystal audio/sfx.asm

	.section .rodata
	.global gbs_Sfx_CaughtMon

Sfx_CaughtMon_Ch5:
	toggle_sfx
	tempo 112
	volume 7, 7
	vibrato 8, 2, 7
	duty_cycle 2
	note_type 8, 11, 3
	octave 4
	note C_, 6
	octave 3
	note A_, 6
	note F_, 12
	volume_envelope 11, 1
	octave 4
	note Ds, 2
	note Ds, 2
	note Ds, 2
	note Ds, 2
	note Ds, 2
	note G_, 2
	volume_envelope 11, 3
	note F_, 12
	sound_ret
Sfx_CaughtMon_Ch6:
	toggle_sfx
	duty_cycle 2
	vibrato 8, 2, 7
	note_type 8, 12, 3
	octave 4
	note A_, 6
	note F_, 6
	note C_, 12
	volume_envelope 12, 1
	note As, 2
	note As, 2
	note As, 2
	note G_, 2
	note G_, 2
	note As, 2
	volume_envelope 12, 3
	note A_, 12
	sound_ret
Sfx_CaughtMon_Ch7:
	toggle_sfx
	note_type 8, 2, 5
	octave 3
	note C_, 12
	note C_, 6
	octave 2
	note A_, 2
	octave 3
	note C_, 2
	note F_, 2
	note G_, 6
	note As, 6
	note A_, 6
	volume_envelope 3, 5
	note A_, 3
	rest 3
	sound_ret
Sfx_CaughtMon_Ch8:
	toggle_sfx
	sfx_toggle_noise 4
	drum_speed 12
	drum_note 1, 16
	rest 16
	sound_ret

@ GBS entry points: switch the m4a track to GBS, then jump to the channel data.
gbs_Sfx_CaughtMon_Ch5:
	gbs_switch 4
	sound_jump Sfx_CaughtMon_Ch5
gbs_Sfx_CaughtMon_Ch6:
	gbs_switch 5
	sound_jump Sfx_CaughtMon_Ch6
gbs_Sfx_CaughtMon_Ch7:
	gbs_switch 6
	sound_jump Sfx_CaughtMon_Ch7
gbs_Sfx_CaughtMon_Ch8:
	gbs_switch 7
	sound_jump Sfx_CaughtMon_Ch8

	.align 2
gbs_Sfx_CaughtMon:
	channel_count 4, 5
	channel 5, Sfx_CaughtMon_Ch5
	channel 6, Sfx_CaughtMon_Ch6
	channel 7, Sfx_CaughtMon_Ch7
	channel 8, Sfx_CaughtMon_Ch8
