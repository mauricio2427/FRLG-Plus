	.include "asm/macros/asm.inc"
	.include "asm/macros/gbs.inc"

@ Converted from keyitem.asm (pret/pokecrystal, audio/sfx.asm)
@ From pret/pokecrystal audio/sfx.asm

	.section .rodata
	.global gbs_Sfx_KeyItem

Sfx_KeyItem_Ch5:
	toggle_sfx
	tempo 120
	volume 7, 7
	duty_cycle 2
	note_type 6, 11, 1
	octave 3
	note B_, 4
	note B_, 2
	note B_, 2
	note B_, 4
	octave 4
	note E_, 4
	volume_envelope 11, 3
	note Gs, 16
	sound_ret
Sfx_KeyItem_Ch6:
	toggle_sfx
	duty_cycle 2
	note_type 6, 12, 1
	octave 4
	note E_, 4
	note E_, 2
	note E_, 2
	note E_, 4
	note Gs, 4
	volume_envelope 12, 3
	note B_, 16
	sound_ret
Sfx_KeyItem_Ch7:
	toggle_sfx
	note_type 6, 2, 5
	octave 4
	note Gs, 2
	rest 2
	note Gs, 1
	rest 1
	note Gs, 1
	rest 1
	note Gs, 2
	rest 2
	note B_, 2
	rest 2
	octave 5
	note E_, 8
	volume_envelope 3, 5
	note E_, 4
	rest 4
	sound_ret
Sfx_KeyItem_Ch8:
	toggle_sfx
	sfx_toggle_noise 4
	drum_speed 12
	drum_note 1, 16
	sound_ret

@ GBS entry points: switch the m4a track to GBS, then jump to the channel data.
gbs_Sfx_KeyItem_Ch5:
	gbs_switch 4
	sound_jump Sfx_KeyItem_Ch5
gbs_Sfx_KeyItem_Ch6:
	gbs_switch 5
	sound_jump Sfx_KeyItem_Ch6
gbs_Sfx_KeyItem_Ch7:
	gbs_switch 6
	sound_jump Sfx_KeyItem_Ch7
gbs_Sfx_KeyItem_Ch8:
	gbs_switch 7
	sound_jump Sfx_KeyItem_Ch8

	.align 2
gbs_Sfx_KeyItem:
	channel_count 4, 5
	channel 5, Sfx_KeyItem_Ch5
	channel 6, Sfx_KeyItem_Ch6
	channel 7, Sfx_KeyItem_Ch7
	channel 8, Sfx_KeyItem_Ch8
