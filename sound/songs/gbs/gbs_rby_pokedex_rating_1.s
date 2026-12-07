	.include "asm/macros/asm.inc"
	.include "asm/macros/gbs.inc"

@ Converted from pret/pokered audio/sfx/pokedex_rating_1.asm

	.section .rodata
	.global gbs_SFX_Pokedex_Rating_1

SFX_Pokedex_Rating_1_Ch5:
	toggle_sfx
	tempo 256
	volume 7, 7
	duty_cycle 2
	note_type 5, 11, 1
	octave 3
	note A_, 2
	note A_, 2
	note G_, 2
	note G_, 2
	note F_, 2
	note E_, 2
	note F_, 2
	note A_, 2
	octave 4
	note C_, 4
	note E_, 4
	octave 3
	note F_, 4
	sound_ret

SFX_Pokedex_Rating_1_Ch6:
	toggle_sfx
	duty_cycle 2
	note_type 5, 12, 2
	octave 5
	note F_, 2
	note E_, 1
	rest 1
	note D_, 2
	note C_, 1
	rest 1
	octave 4
	note As, 2
	octave 5
	note C_, 2
	note D_, 2
	note E_, 2
	note F_, 4
	note G_, 4
	note F_, 4
	sound_ret

SFX_Pokedex_Rating_1_Ch7:
	toggle_sfx
	note_type 5, 1, 0
	octave 5
	note C_, 1
	rest 1
	octave 4
	note F_, 2
	octave 5
	note C_, 1
	rest 1
	octave 4
	note As, 1
	rest 1
	note A_, 1
	rest 1
	note G_, 1
	rest 1
	note F_, 1
	rest 1
	note E_, 1
	rest 1
	octave 5
	note F_, 1
	rest 3
	note C_, 1
	rest 3
	octave 4
	note F_, 2
	rest 2
	sound_ret


@ GBS entry points: switch the m4a track to GBS, then jump to the channel data.
gbs_SFX_Pokedex_Rating_1_Ch5:
	gbs_switch 4
	sound_jump SFX_Pokedex_Rating_1_Ch5
gbs_SFX_Pokedex_Rating_1_Ch6:
	gbs_switch 5
	sound_jump SFX_Pokedex_Rating_1_Ch6
gbs_SFX_Pokedex_Rating_1_Ch7:
	gbs_switch 6
	sound_jump SFX_Pokedex_Rating_1_Ch7

	.align 2
gbs_SFX_Pokedex_Rating_1:
	channel_count 3, 5
	channel 5, SFX_Pokedex_Rating_1_Ch5
	channel 6, SFX_Pokedex_Rating_1_Ch6
	channel 7, SFX_Pokedex_Rating_1_Ch7
