	.include "asm/macros/asm.inc"
	.include "asm/macros/gbs.inc"

@ Converted from pret/pokered audio/sfx/pokeflute.asm

	.section .rodata
	.global gbs_SFX_Pokeflute

SFX_Pokeflute_Ch3:
	vibrato 16, 1, 4
	note_type 12, 1, 0
	octave 5
	note E_, 2
	note F_, 2
	note G_, 4
	note A_, 2
	note G_, 2
	octave 6
	note C_, 4
	note C_, 2
	note D_, 2
	note C_, 2
	octave 5
	note G_, 2
	note A_, 2
	note F_, 2
	note G_, 8
	rest 12
	sound_ret


@ GBS entry points: switch the m4a track to GBS, then jump to the channel data.
gbs_SFX_Pokeflute_Ch3:
	gbs_switch 6
	toggle_sfx
	tempo 160 @ added by hand: in RBY the flute plays at the tempo of the music it interrupts
	sound_jump SFX_Pokeflute_Ch3

	.align 2
gbs_SFX_Pokeflute:
	channel_count 1, 5
	channel 7, SFX_Pokeflute_Ch3
