	.include "asm/macros/asm.inc"
	.include "asm/macros/gbs.inc"

@ Converted from movedeleted.asm (pret/pokecrystal, audio/sfx.asm)
@ From pret/pokecrystal audio/sfx.asm

	.section .rodata
	.global gbs_Sfx_MoveDeleted

Sfx_MoveDeleted_Ch5:
	toggle_sfx
	tempo 116
	volume 7, 7
	duty_cycle 2
	vibrato 12, 4, 4
	note_type 12, 10, 4
	rest 8
	octave 2
	note G_, 1
	rest 2
	note Cs, 1
	note E_, 1
	note Ds, 1
	note E_, 4
	volume_envelope 10, 1
	note G_, 2
	note F_, 2
	note E_, 2
	note D_, 2
	note Gs, 2
	note B_, 2
	volume_envelope 10, 6
	octave 3
	note D_, 10
	rest 6
	sound_ret
	toggle_sfx
Sfx_MoveDeleted_Ch6:
	toggle_sfx
	duty_cycle 3
	vibrato 12, 4, 4
	note_type 12, 7, 4
	octave 1
	note B_, 1
	octave 2
	note D_, 1
	note F_, 1
	note Gs, 1
	volume_envelope 9, 4
	note D_, 1
	note F_, 1
	note Gs, 1
	note B_, 1
	volume_envelope 11, 4
	octave 3
	note Cs, 1
	rest 2
	octave 2
	note As, 1
	octave 3
	note Cs, 4
	rest 2
	volume_envelope 11, 1
	note Cs, 2
	note Ds, 2
	note E_, 2
	volume_envelope 11, 6
	note F_, 16
	rest 6
	sound_ret
	toggle_sfx
Sfx_MoveDeleted_Ch7:
	toggle_sfx
	note_type 6, 2, 5
	octave 2
	note Gs, 8
	note A_, 8
	note As, 2
	rest 4
	note As, 1
	rest 1
	note As, 8
	rest 4
	octave 3
	note Cs, 2
	rest 2
	note C_, 2
	rest 2
	octave 2
	note As, 2
	rest 2
	note_type 12, 2, 0
	note B_, 16
	rest 6
	sound_ret
	toggle_sfx
Sfx_MoveDeleted_Ch8:
	toggle_sfx
	sfx_toggle_noise 3
	drum_speed 12
	drum_note 6, 8
	rest 16
	rest 16
	rest 6
	sound_ret
	toggle_sfx

@ GBS entry points: switch the m4a track to GBS, then jump to the channel data.
gbs_Sfx_MoveDeleted_Ch5:
	gbs_switch 4
	sound_jump Sfx_MoveDeleted_Ch5
gbs_Sfx_MoveDeleted_Ch6:
	gbs_switch 5
	sound_jump Sfx_MoveDeleted_Ch6
gbs_Sfx_MoveDeleted_Ch7:
	gbs_switch 6
	sound_jump Sfx_MoveDeleted_Ch7
gbs_Sfx_MoveDeleted_Ch8:
	gbs_switch 7
	sound_jump Sfx_MoveDeleted_Ch8

	.align 2
gbs_Sfx_MoveDeleted:
	channel_count 4, 5
	channel 5, Sfx_MoveDeleted_Ch5
	channel 6, Sfx_MoveDeleted_Ch6
	channel 7, Sfx_MoveDeleted_Ch7
	channel 8, Sfx_MoveDeleted_Ch8
