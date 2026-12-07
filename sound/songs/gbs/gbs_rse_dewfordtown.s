	.include "asm/macros/asm.inc"
	.include "asm/macros/gbs.inc"

@ Converted from dewfordtown.asm (Polished Crystal, Rangi42/polishedcrystal)
@ Pokémon R/S/E - Dewford Town
@ Demixed by ShantyTown
@ https://github.com/huderlem/pokestyle-music-devamps/blob/master/music/hoenn_dewford_town.asm

	.section .rodata
	.global gbs_Music_DewfordTownRSE

Music_DewfordTownRSE_Ch1:
	tempo 138
	volume 7, 7
	stereo_panning FALSE, TRUE
Music_DewfordTownRSE_Ch1_b0:
	vibrato 16, 3, 3
	duty_cycle 2
	note_type 12, 3, -7
	octave 3
	note D_, 6
	note_type 12, 7, 0
	octave 2
	note As, 6
	note Gs, 6
	note F_, 6
	note D_, 6
	note Ds, 6
	note F_, 6
	rest 6
	note_type 12, 9, 7
	duty_cycle 1
	octave 2
	note C_, 10
	octave 1
	note As, 2
	note As, 6
	note_type 12, 6, 7
	octave 2
	note Gs, 6
	note G_, 12
	note Gs, 6
	note As, 4
	note G_, 2
	note_type 12, 9, 7
	octave 1
	note Gs, 10
	note G_, 2
	note G_, 10
	rest 2
	note_type 12, 6, 7
	note G_, 7
	rest 1
	note F_, 1
	rest 1
	note G_, 1
	rest 1
	note Ds, 6
	note F_, 6
	octave 2
	note_type 12, 9, 7
	note Ds, 10
	note_type 12, 6, 7
	note F_, 1
	note Ds, 1
	note C_, 6
	octave 1
	note As, 6
	octave 2
	note C_, 7
	rest 1
	octave 1
	note G_, 1
	rest 1
	octave 2
	note C_, 1
	rest 1
	octave 1
	note_type 12, 9, 7
	note Ds, 10
	note Gs, 2
	note_type 12, 6, 7
	note As, 16
	rest 8
	octave 2
	note F_, 2
	rest 16
	rest 6
	note_type 12, 6, 1
	octave 5
	duty_cycle 0
Music_DewfordTownRSE_Ch1_b1:
	note Ds, 2
	note Ds, 1
	note D_, 1
	note Ds, 1
	rest 1
	note Ds, 1
	rest 2
	note Ds, 1
	note D_, 1
	note Ds, 1
	sound_loop 12, Music_DewfordTownRSE_Ch1_b1
	note F_, 2
	note F_, 1
	note E_, 1
	note F_, 1
	rest 1
	note F_, 1
	rest 2
	note F_, 1
	note E_, 1
	note F_, 1
	note Ds, 2
	note Ds, 1
	note D_, 1
	note Ds, 1
	rest 1
	note Ds, 1
	rest 2
	note Ds, 1
	note D_, 1
	note Ds, 1
	note F_, 1
	rest 11
	note_type 12, 9, 8
	octave 3
	note D_, 1
	note C_, 1
	octave 2
	note As, 1
	octave 3
	note C_, 1
	note D_, 1
	note Ds, 1
	note F_, 1
	note Ds, 1
	note D_, 1
	note Ds, 1
	note G_, 1
	note Gs, 1
	note As, 12
	note B_, 12
	octave 4
	note C_, 12
	note Cs, 12
	octave 3
	note Gs, 2
	note G_, 2
	note F_, 2
	note C_, 6
	octave 2
	note B_, 12
	note As, 2
	octave 3
	note Ds, 2
	note F_, 2
	note As, 16
	note A_, 2
	note As, 12
	note B_, 12
	octave 4
	note C_, 12
	note Cs, 12
	octave 3
	note Ds, 12
	note Gs, 12
	note G_, 4
	note Gs, 1
	rest 1
	note G_, 4
	note F_, 1
	rest 1
	note G_, 6
	rest 6
	sound_jump Music_DewfordTownRSE_Ch1_b0
Music_DewfordTownRSE_Ch2:
	stereo_panning TRUE, FALSE
Music_DewfordTownRSE_Ch2_b0:
	note_type 12, 5, -7
	vibrato 16, 0, 0
	duty_cycle 2
	octave 4
	note As, 6
	note_type 12, 9, 0
	note Gs, 6
	note F_, 6
	note D_, 6
	octave 3
	note As, 6
	octave 4
	note C_, 6
	note D_, 6
	vibrato 16, 3, 3
	note_type 12, 9, 7
	duty_cycle 2
	octave 2
	note As, 2
	octave 3
	note D_, 2
	note F_, 2
	note_type 12, 9, 0
	note Gs, 10
	note_type 12, 9, 7
	note G_, 1
	rest 1
	note G_, 10
	rest 10
	note_type 12, 9, 3
	note F_, 2
	note G_, 2
	note_type 6, 9, 7
	note As, 4
	note Gs, 1
	note As, 1
	note Gs, 2
	note_type 12, 9, 7
	note G_, 2
	note F_, 2
	note G_, 2
	note D_, 2
	note_type 12, 9, 0
	note F_, 10
	note_type 12, 9, 7
	note Ds, 2
	note Ds, 10
	rest 10
	note_type 12, 9, 3
	note C_, 2
	note_type 6, 9, 7
	note D_, 3
	note Gs, 1
	note_type 12, 9, 7
	note G_, 2
	note F_, 2
	note Ds, 2
	note C_, 2
	note D_, 2
	note Ds, 2
	note_type 12, 9, 0
	note As, 9
	note_type 12, 9, 7
	octave 4
	note C_, 1
	octave 3
	note As, 2
	note Gs, 10
	rest 10
	note_type 12, 9, 3
	note C_, 2
	note Ds, 2
	octave 4
	note_type 6, 9, 7
	note C_, 4
	octave 3
	note As, 1
	octave 4
	note C_, 1
	octave 3
	note As, 2
	note_type 12, 9, 7
	note Gs, 2
	note G_, 2
	note Gs, 2
	note Ds, 2
	vibrato 63, 1, 4
	note_type 12, 1, -7
	note F_, 12
	note_type 12, 11, 0
	note F_, 12
	note_type 12, 12, 2
	note As, 2
	rest 16
	note_type 12, 12, 7
	duty_cycle 0
	octave 3
	note_type 12, 12, 3
	note Gs, 2
	note As, 2
	note F_, 2
	note_type 12, 12, 7
	note Gs, 10
	note As, 1
	rest 1
	note G_, 12
	rest 8
	note_type 12, 12, 3
	note F_, 2
	note G_, 2
	note As, 2
	note_type 6, 12, 7
	note Gs, 1
	note As, 1
	note Gs, 2
	note_type 12, 12, 7
	note G_, 2
	note F_, 2
	note G_, 2
	note D_, 2
	note F_, 10
	note Ds, 1
	note D_, 1
	note Ds, 10
	rest 10
	note_type 12, 12, 3
	note C_, 2
	note D_, 2
	note G_, 2
	note_type 6, 12, 7
	note F_, 1
	note G_, 1
	note F_, 2
	note_type 12, 12, 7
	note Ds, 2
	note C_, 2
	note D_, 2
	note Ds, 2
	note As, 10
	octave 4
	note C_, 2
	octave 3
	note Gs, 10
	rest 10
	note C_, 2
	note Ds, 2
	octave 4
	note C_, 2
	note_type 6, 12, 7
	octave 3
	note As, 1
	octave 4
	note C_, 1
	octave 3
	note As, 2
	note_type 12, 12, 7
	note Gs, 2
	note G_, 2
	note Gs, 2
	note Ds, 2
	note F_, 16
	rest 6
	note G_, 2
	note Gs, 2
	rest 10
	note_type 12, 6, 7
	duty_cycle 2
	octave 4
	note D_, 1
	note C_, 1
	octave 3
	note As, 1
	octave 4
	note C_, 1
	note D_, 1
	note Ds, 1
	note F_, 1
	note Ds, 1
	note D_, 1
	note Ds, 1
	note G_, 1
	note Gs, 1
	note_type 12, 12, 7
	duty_cycle 0
	octave 2
	sound_call Music_DewfordTownRSE_Ch2_ditty1
	sound_call Music_DewfordTownRSE_Ch2_ditty1
	note Gs, 2
	rest 2
	note Gs, 2
	rest 4
	note Ds, 2
	note Gs, 2
	rest 2
	note Gs, 2
	rest 4
	note Ds, 2
	note As, 2
	rest 2
	note As, 2
	rest 4
	note F_, 2
	note As, 2
	rest 2
	note As, 2
	rest 4
	note F_, 2
	sound_call Music_DewfordTownRSE_Ch2_ditty1
	sound_call Music_DewfordTownRSE_Ch2_ditty1
	note Gs, 2
	rest 2
	note Gs, 2
	rest 4
	note Ds, 2
	note As, 2
	rest 2
	note As, 2
	rest 4
	note F_, 2
	octave 3
	note Ds, 2
	rest 2
	note Ds, 2
	rest 4
	octave 2
	note As, 2
	note Ds, 2
	rest 2
	note Ds, 2
	rest 6
	sound_jump Music_DewfordTownRSE_Ch2_b0
Music_DewfordTownRSE_Ch3:
	stereo_panning TRUE, TRUE
Music_DewfordTownRSE_Ch3_b0:
	note_type 12, 1, 1
	octave 5
	note As, 1
	note Gs, 1
	note F_, 1
	note D_, 1
	octave 4
	note As, 1
	note F_, 1
	octave 5
	note Gs, 1
	note F_, 1
	note D_, 1
	octave 4
	note As, 1
	note F_, 1
	note D_, 1
	octave 5
	note G_, 1
	note F_, 1
	note D_, 1
	octave 4
	note As, 1
	note F_, 1
	note D_, 1
	octave 5
	note F_, 1
	note D_, 1
	octave 4
	note As, 1
	note F_, 1
	note D_, 1
	octave 3
	note As, 1
	octave 5
	note D_, 1
	octave 4
	note As, 1
	note F_, 1
	note D_, 1
	note F_, 1
	note As, 1
	octave 5
	note D_, 1
	octave 4
	note F_, 1
	note As, 1
	octave 5
	note D_, 1
	note F_, 1
	note Gs, 1
	note As, 1
	note Gs, 1
	note F_, 1
	note Gs, 1
	note F_, 1
	note D_, 1
	note F_, 1
	note D_, 1
	octave 4
	note As, 1
	octave 5
	note D_, 1
	octave 4
	note As, 1
	note F_, 1
	note_type 12, 1, 2
	sound_call Music_DewfordTownRSE_Ch3_ditty3
	rest 2
	note Ds, 2
	sound_call Music_DewfordTownRSE_Ch3_ditty2
	rest 2
	note C_, 2
	sound_call Music_DewfordTownRSE_Ch3_ditty1
	note As, 2
	rest 16
	rest 6
	sound_call Music_DewfordTownRSE_Ch3_ditty3
	note Ds, 2
	rest 2
	sound_call Music_DewfordTownRSE_Ch3_ditty2
	note C_, 2
	rest 2
	sound_call Music_DewfordTownRSE_Ch3_ditty1
	note As, 1
	rest 16
	rest 6
	vibrato 20, 1, 4
	note_type 6, 1, 0
	rest 1
	octave 5
	note As, 1
	note_type 12, 1, 0
	octave 6
	note F_, 4
	note Ds, 2
	rest 5
	note_type 6, 1, 0
	octave 5
	note As, 1
	octave 6
	note D_, 1
	note_type 12, 1, 0
	note F_, 4
	note Ds, 2
	rest 4
	sound_call Music_DewfordTownRSE_Ch3_ditty4
	note_type 6, 1, 0
	rest 1
	note Gs, 1
	note_type 12, 1, 0
	octave 6
	note G_, 6
	note F_, 4
	note Ds, 2
	note Gs, 2
	note G_, 2
	note F_, 2
	note Ds, 10
	note_type 6, 1, 0
	note Cs, 1
	note C_, 3
	note_type 12, 1, 0
	note G_, 1
	rest 1
	note F_, 1
	rest 1
	note Ds, 1
	rest 1
	note F_, 16
	rest 2
	note As, 1
	note Gs, 1
	note G_, 1
	note F_, 1
	note Ds, 1
	note E_, 1
	note F_, 4
	note Ds, 2
	rest 2
	note Ds, 1
	rest 1
	octave 5
	note As, 1
	octave 6
	note D_, 1
	note F_, 4
	note Ds, 2
	rest 2
	note Ds, 1
	rest 1
	sound_call Music_DewfordTownRSE_Ch3_ditty4
	rest 1
	octave 6
	note G_, 2
	note Gs, 1
	rest 1
	note As, 1
	rest 1
	octave 7
	note C_, 1
	rest 1
	octave 6
	note As, 1
	rest 1
	note G_, 1
	rest 1
	note Ds, 6
	note Gs, 1
	note G_, 1
	note F_, 1
	note Ds, 1
	note C_, 1
	note Ds, 1
	note C_, 6
	note D_, 4
	note Ds, 1
	rest 1
	note Ds, 16
	rest 8
	sound_jump Music_DewfordTownRSE_Ch3_b0
Music_DewfordTownRSE_Ch4:
	toggle_noise 2
Music_DewfordTownRSE_Ch4_b0:
Music_DewfordTownRSE_Ch4_b1:
	drum_speed 12
	drum_note 3, 4
	drum_note 8, 2
	drum_note 8, 4
	drum_note 8, 2
	sound_loop 19, Music_DewfordTownRSE_Ch4_b1
	drum_note 1, 1
	drum_note 1, 1
	drum_note 8, 1
	drum_note 1, 1
	drum_note 8, 2
	drum_note 8, 2
	drum_note 1, 1
	rest 3
Music_DewfordTownRSE_Ch4_b2:
	rest 6
	drum_note 1, 6
	sound_loop 7, Music_DewfordTownRSE_Ch4_b2
	rest 2
	drum_note 1, 2
	rest 2
	drum_note 1, 2
	rest 2
	drum_note 1, 2
Music_DewfordTownRSE_Ch4_b3:
	rest 6
	drum_note 1, 6
	sound_loop 6, Music_DewfordTownRSE_Ch4_b3
	rest 2
	drum_note 1, 4
	drum_note 1, 2
	drum_note 8, 2
	drum_note 8, 2
	drum_note 8, 2
	rest 2
	drum_note 1, 2
	drum_note 1, 2
	drum_note 1, 1
	drum_note 1, 1
	drum_note 9, 2
Music_DewfordTownRSE_Ch4_b4:
	rest 6
	drum_note 1, 6
	sound_loop 7, Music_DewfordTownRSE_Ch4_b4
	drum_note 1, 1
	drum_note 1, 1
	rest 1
	drum_note 1, 3
	drum_note 1, 4
	drum_note 1, 2
Music_DewfordTownRSE_Ch4_b5:
	rest 6
	drum_note 1, 6
	sound_loop 7, Music_DewfordTownRSE_Ch4_b5
	drum_note 1, 1
	drum_note 1, 1
	rest 1
	drum_note 1, 3
	drum_note 1, 4
	drum_note 1, 2
	sound_jump Music_DewfordTownRSE_Ch4_b0
Music_DewfordTownRSE_Ch2_ditty1:
	note Ds, 2
	rest 2
	note Ds, 2
	rest 4
	octave 1
	note As, 2
	octave 2
	note Ds, 2
	rest 2
	note Ds, 2
	rest 4
	octave 1
	note As, 2
	octave 2
	sound_ret
Music_DewfordTownRSE_Ch3_ditty1:
	octave 2
	note As, 2
	rest 2
	note As, 2
	note Gs, 2
	rest 2
	note Gs, 2
	rest 2
	note Gs, 2
	note Ds, 2
	note Gs, 2
	rest 2
	note Gs, 2
	rest 4
	note Ds, 2
	note Gs, 2
	rest 2
	note Gs, 2
	rest 2
	note Gs, 2
	note Ds, 2
	note Gs, 2
	rest 2
	note Gs, 2
	rest 4
	note Ds, 2
	note As, 2
	rest 2
	note As, 2
	rest 2
	note As, 2
	note F_, 2
	note As, 2
	rest 2
	note As, 2
	rest 4
	note F_, 2
	sound_ret
Music_DewfordTownRSE_Ch3_ditty2:
	note D_, 2
	rest 2
	note D_, 2
	note C_, 2
	rest 2
	note C_, 2
	rest 2
	note C_, 2
	octave 2
	note G_, 2
	octave 3
	note C_, 2
	rest 2
	note C_, 2
	rest 4
	octave 2
	note G_, 2
	octave 3
	note C_, 2
	rest 2
	note C_, 2
	rest 2
	note C_, 2
	octave 2
	note G_, 2
	octave 3
	note C_, 2
	sound_ret
Music_DewfordTownRSE_Ch3_ditty3:
	octave 3
	note Ds, 2
	rest 2
	note Ds, 2
	rest 2
	note Ds, 2
	octave 2
	note As, 2
	octave 3
	note Ds, 2
	rest 2
	note Ds, 2
	rest 4
	octave 2
	note As, 2
	octave 3
	note Ds, 2
	rest 2
	note Ds, 2
	rest 2
	note Ds, 2
	octave 2
	note As, 2
	octave 3
	note Ds, 2
	sound_ret
Music_DewfordTownRSE_Ch3_ditty4:
	octave 5
	note As, 1
	octave 6
	note D_, 1
	note F_, 4
	note Ds, 1
	rest 1
	note D_, 1
	rest 1
	note Ds, 1
	rest 1
	octave 5
	note As, 1
	sound_ret

@ GBS entry points: switch the m4a track to GBS, then jump to the channel data.
gbs_Music_DewfordTownRSE_Ch1:
	gbs_switch 0
	sound_jump Music_DewfordTownRSE_Ch1
gbs_Music_DewfordTownRSE_Ch2:
	gbs_switch 1
	sound_jump Music_DewfordTownRSE_Ch2
gbs_Music_DewfordTownRSE_Ch3:
	gbs_switch 2
	sound_jump Music_DewfordTownRSE_Ch3
gbs_Music_DewfordTownRSE_Ch4:
	gbs_switch 3
	sound_jump Music_DewfordTownRSE_Ch4

	.align 2
gbs_Music_DewfordTownRSE:
	channel_count 4
	channel 1, Music_DewfordTownRSE_Ch1
	channel 2, Music_DewfordTownRSE_Ch2
	channel 3, Music_DewfordTownRSE_Ch3
	channel 4, Music_DewfordTownRSE_Ch4
