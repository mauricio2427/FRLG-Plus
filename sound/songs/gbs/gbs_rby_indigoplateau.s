	.include "asm/macros/asm.inc"
	.include "asm/macros/gbs.inc"

@ Converted from pret/pokered audio/music/indigoplateau.asm

	.section .rodata
	.global gbs_Music_IndigoPlateau

Music_IndigoPlateau_Ch1:
	tempo 132
	volume 7, 7
	duty_cycle 3
	vibrato 6, 3, 4
	pitch_offset 1
	note_type 12, 11, 2
	octave 2
	note A_, 8
	note A_, 8
	note A_, 8
	note A_, 4
	note_type 12, 10, 4
	note As, 4
Music_IndigoPlateau_Ch1.mainloop:
	sound_call Music_IndigoPlateau_Ch1.sub1
	note_type 12, 11, 4
	octave 3
	note D_, 4
	sound_call Music_IndigoPlateau_Ch1.sub1
	note_type 12, 11, 4
	octave 3
	note Ds, 4
	sound_call Music_IndigoPlateau_Ch1.sub1
	note_type 12, 11, 4
	octave 3
	note D_, 4
	sound_call Music_IndigoPlateau_Ch1.sub1
	note_type 12, 10, 0
	octave 2
	note As, 4
	sound_call Music_IndigoPlateau_Ch1.sub1
	note_type 12, 11, 4
	octave 3
	note D_, 4
	note_type 12, 13, 4
	octave 3
	note A_, 4
	note A_, 4
	note A_, 4
	note A_, 4
	note A_, 4
	note A_, 4
	note A_, 4
	note_type 12, 11, 4
	octave 3
	note Ds, 4
	note_type 12, 13, 4
	octave 3
	note As, 4
	note As, 4
	note As, 4
	note As, 4
	note As, 4
	note As, 4
	note As, 4
	note_type 12, 11, 4
	octave 3
	note F_, 2
	note_type 12, 11, 4
	octave 3
	note G_, 2
	note_type 12, 11, 0
	note A_, 8
	octave 2
	note A_, 8
	note_type 12, 11, 7
	octave 3
	note F_, 8
	note_type 12, 4, -6
	octave 2
	note As, 8
	sound_loop 0, Music_IndigoPlateau_Ch1.mainloop

Music_IndigoPlateau_Ch1.sub1:
	note_type 12, 11, 2
	octave 2
	note A_, 4
	note A_, 4
	note A_, 4
	note A_, 4
	note A_, 4
	note A_, 4
	note A_, 4
	sound_ret

Music_IndigoPlateau_Ch2:
	duty_cycle 3
	vibrato 8, 2, 5
	note_type 12, 12, 2
	octave 3
	note D_, 8
	note D_, 8
	note D_, 8
	note D_, 4
	note_type 12, 5, -2
	note Ds, 4
Music_IndigoPlateau_Ch2.mainloop:
	sound_call Music_IndigoPlateau_Ch2.sub1
	note_type 12, 12, 5
	note A_, 4
	sound_call Music_IndigoPlateau_Ch2.sub1
	note_type 12, 12, 5
	note As, 4
	sound_call Music_IndigoPlateau_Ch2.sub1
	note_type 12, 12, 5
	note A_, 4
	sound_call Music_IndigoPlateau_Ch2.sub1
	note_type 12, 12, 7
	note Cs, 4
	sound_call Music_IndigoPlateau_Ch2.sub1
	note_type 12, 12, 5
	note A_, 4
	sound_call Music_IndigoPlateau_Ch2.sub1
	note_type 12, 12, 5
	note As, 4
	sound_call Music_IndigoPlateau_Ch2.sub1
	note_type 12, 12, 5
	octave 4
	note C_, 2
	note_type 12, 12, 7
	octave 4
	note Cs, 2
	note D_, 8
	octave 3
	note D_, 8
	octave 4
	note C_, 8
	note_type 12, 4, -5
	octave 4
	note Ds, 8
	sound_loop 0, Music_IndigoPlateau_Ch2.mainloop

Music_IndigoPlateau_Ch2.sub1:
	note_type 12, 12, 2
	octave 3
	note D_, 4
	note D_, 4
	note D_, 4
	note D_, 4
	note D_, 4
	note D_, 4
	note D_, 4
	sound_ret

Music_IndigoPlateau_Ch3:
	note_type 12, 1, 0
	octave 4
	note D_, 2
	rest 6
	note D_, 2
	rest 6
	note D_, 2
	rest 6
	note D_, 2
	rest 2
	note Ds, 4
Music_IndigoPlateau_Ch3.mainloop:
	sound_call Music_IndigoPlateau_Ch3.sub1
	sound_call Music_IndigoPlateau_Ch3.sub1
	sound_call Music_IndigoPlateau_Ch3.sub1
	note D_, 2
	rest 2
	note D_, 2
	rest 2
	note D_, 2
	rest 2
	note D_, 2
	rest 2
	note D_, 2
	rest 2
	note D_, 2
	rest 2
	note D_, 2
	rest 2
	note Fs, 4
	sound_call Music_IndigoPlateau_Ch3.sub1
	sound_call Music_IndigoPlateau_Ch3.sub1
	note D_, 2
	rest 2
	note D_, 2
	rest 2
	note D_, 2
	rest 2
	note D_, 2
	rest 2
	note D_, 2
	rest 2
	note D_, 2
	rest 2
	note D_, 2
	rest 2
	note As, 1
	rest 1
	note As, 1
	rest 1
	note A_, 8
	note D_, 8
	note As, 8
	note Ds, 8
	sound_loop 0, Music_IndigoPlateau_Ch3.mainloop

Music_IndigoPlateau_Ch3.sub1:
	octave 4
	note D_, 2
	rest 2
	note D_, 2
	rest 2
	note D_, 2
	rest 2
	note D_, 2
	rest 2
	note D_, 2
	rest 2
	note D_, 2
	rest 2
	note D_, 2
	rest 2
	note A_, 4
	sound_ret

Music_IndigoPlateau_Ch4:
	drum_speed 6
	drum_note 10, 16
	drum_note 10, 16
	drum_note 10, 16
	drum_note 10, 8
	drum_note 12, 1
	drum_note 12, 1
	drum_note 12, 1
	drum_note 12, 1
	drum_note 11, 1
	drum_note 11, 1
	drum_note 11, 1
	drum_note 11, 1
Music_IndigoPlateau_Ch4.mainloop:
	sound_call Music_IndigoPlateau_Ch4.sub2
	sound_call Music_IndigoPlateau_Ch4.sub1
	sound_call Music_IndigoPlateau_Ch4.sub2
	sound_call Music_IndigoPlateau_Ch4.sub3
	sound_call Music_IndigoPlateau_Ch4.sub2
	sound_call Music_IndigoPlateau_Ch4.sub1
	sound_call Music_IndigoPlateau_Ch4.sub2
	sound_call Music_IndigoPlateau_Ch4.sub3
	sound_call Music_IndigoPlateau_Ch4.sub2
	sound_call Music_IndigoPlateau_Ch4.sub1
	sound_call Music_IndigoPlateau_Ch4.sub2
	sound_call Music_IndigoPlateau_Ch4.sub3
	sound_call Music_IndigoPlateau_Ch4.sub1
	sound_call Music_IndigoPlateau_Ch4.sub3
	drum_note 10, 16
	drum_note 10, 8
	drum_note 11, 8
	drum_note 10, 16
	drum_note 12, 1
	drum_note 12, 1
	drum_note 12, 1
	drum_note 12, 1
	drum_note 11, 1
	drum_note 12, 1
	drum_note 11, 1
	drum_note 12, 1
	drum_note 11, 1
	drum_note 11, 1
	drum_note 11, 1
	drum_note 11, 1
	drum_note 10, 1
	drum_note 10, 1
	drum_note 10, 1
	drum_note 10, 1
	sound_loop 0, Music_IndigoPlateau_Ch4.mainloop

Music_IndigoPlateau_Ch4.sub1:
	drum_note 10, 4
	drum_note 11, 4
	drum_note 12, 4
	drum_note 11, 4
	drum_note 10, 4
	drum_note 11, 4
	drum_note 12, 4
	drum_note 12, 2
	drum_note 11, 2
	sound_ret

Music_IndigoPlateau_Ch4.sub2:
	drum_note 10, 4
	drum_note 11, 4
	drum_note 12, 4
	drum_note 11, 4
	drum_note 10, 4
	drum_note 11, 4
	drum_note 12, 4
	drum_note 12, 1
	drum_note 12, 1
	drum_note 11, 1
	drum_note 11, 1
	sound_ret

Music_IndigoPlateau_Ch4.sub3:
	drum_note 10, 4
	drum_note 11, 4
	drum_note 10, 4
	drum_note 11, 4
	drum_note 10, 4
	drum_note 10, 4
	drum_note 12, 1
	drum_note 12, 1
	drum_note 12, 1
	drum_note 12, 1
	drum_note 11, 1
	drum_note 11, 1
	drum_note 11, 1
	drum_note 11, 1
	sound_ret


@ GBS entry points: switch the m4a track to GBS, then jump to the channel data.
gbs_Music_IndigoPlateau_Ch1:
	gbs_switch 0
	sound_jump Music_IndigoPlateau_Ch1
gbs_Music_IndigoPlateau_Ch2:
	gbs_switch 1
	sound_jump Music_IndigoPlateau_Ch2
gbs_Music_IndigoPlateau_Ch3:
	gbs_switch 2
	sound_jump Music_IndigoPlateau_Ch3
gbs_Music_IndigoPlateau_Ch4:
	gbs_switch 3
	toggle_noise 1
	sound_jump Music_IndigoPlateau_Ch4

	.align 2
gbs_Music_IndigoPlateau:
	channel_count 4
	channel 1, Music_IndigoPlateau_Ch1
	channel 2, Music_IndigoPlateau_Ch2
	channel 3, Music_IndigoPlateau_Ch3
	channel 4, Music_IndigoPlateau_Ch4
