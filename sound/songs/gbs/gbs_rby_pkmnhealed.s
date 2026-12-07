	.include "asm/macros/asm.inc"
	.include "asm/macros/gbs.inc"

@ Converted from pret/pokered audio/music/pkmnhealed.asm

	.section .rodata
	.global gbs_Music_PkmnHealed

Music_PkmnHealed_Ch1:
	tempo 144
	volume 7, 7
	duty_cycle 2
	pitch_offset 1
	note_type 12, 8, 1
	rest 2
	pitch_slide 1, 4, B_
	note B_, 2
	pitch_slide 1, 3, E_
	note B_, 2
	pitch_slide 1, 4, E_
	note E_, 2
	rest 4
	pitch_slide 1, 5, B_
	note E_, 4
	pitch_slide 1, 4, B_
	note B_, 4
	sound_ret

Music_PkmnHealed_Ch2:
	duty_cycle 2
	note_type 12, 12, 3
	octave 4
	note B_, 4
	note B_, 4
	note B_, 2
	note Gs, 2
	note_type 12, 12, 4
	octave 5
	note E_, 8
	sound_ret

Music_PkmnHealed_Ch3:
	note_type 12, 1, 0
	octave 4
	note E_, 2
	rest 2
	note E_, 2
	rest 2
	note E_, 2
	note Gs, 2
	note E_, 6
	rest 2
	sound_ret


@ GBS entry points: switch the m4a track to GBS, then jump to the channel data.
gbs_Music_PkmnHealed_Ch1:
	gbs_switch 4
	toggle_sfx
	sound_jump Music_PkmnHealed_Ch1
gbs_Music_PkmnHealed_Ch2:
	gbs_switch 5
	toggle_sfx
	sound_jump Music_PkmnHealed_Ch2
gbs_Music_PkmnHealed_Ch3:
	gbs_switch 6
	toggle_sfx
	sound_jump Music_PkmnHealed_Ch3

	.align 2
gbs_Music_PkmnHealed:
	channel_count 3, 5
	channel 5, Music_PkmnHealed_Ch1
	channel 6, Music_PkmnHealed_Ch2
	channel 7, Music_PkmnHealed_Ch3
