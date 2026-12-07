	.include "asm/macros/asm.inc"
	.include "asm/macros/gbs.inc"

@ Converted from pret/pokered audio/music/routes4.asm

	.section .rodata
	.global gbs_Music_Routes4

Music_Routes4_Ch1:
	tempo 148
	volume 7, 7
	duty_cycle 3
	vibrato 10, 3, 4
	pitch_offset 1
	note_type 12, 10, 2
	octave 2
	note Gs, 4
	note Gs, 4
	note Gs, 4
	note_type 12, 7, -7
	note Gs, 4
	note_type 12, 10, 2
	note Gs, 4
	note Gs, 4
	note Gs, 4
	note_type 12, 11, 7
	note B_, 1
	octave 3
	note E_, 1
	note Fs, 1
	note B_, 1
Music_Routes4_Ch1.mainloop:
	note_type 12, 11, 7
	note B_, 6
	note E_, 2
	note E_, 4
	octave 4
	note E_, 4
	note D_, 4
	note Cs, 4
	octave 3
	note B_, 4
	note A_, 4
	note_type 12, 11, 1
	note Gs, 3
	note_type 12, 11, 7
	note E_, 1
	note Fs, 12
	note E_, 8
	note Ds, 4
	note Fs, 4
	note B_, 6
	note E_, 2
	note E_, 4
	octave 4
	note E_, 4
	note D_, 4
	note Cs, 4
	octave 3
	note B_, 4
	octave 4
	note Cs, 4
	note_type 12, 11, 1
	note E_, 3
	note_type 12, 11, 7
	note Ds, 1
	note E_, 12
	octave 3
	note B_, 3
	note A_, 1
	note Gs, 8
	octave 4
	note E_, 4
	octave 3
	note D_, 2
	note E_, 2
	note Fs, 2
	note Gs, 2
	note A_, 2
	note B_, 2
	octave 4
	note Cs, 2
	note D_, 2
	note D_, 2
	octave 3
	note A_, 2
	note Fs, 2
	note E_, 2
	note D_, 2
	note E_, 2
	note Fs, 2
	note A_, 2
	note Gs, 2
	note Fs, 2
	note E_, 2
	note Fs, 2
	note Gs, 2
	note A_, 2
	note B_, 2
	octave 4
	note Ds, 2
	note E_, 2
	octave 3
	note B_, 2
	note Gs, 2
	note Fs, 2
	note E_, 2
	note Fs, 2
	note Gs, 2
	note B_, 2
	note_type 8, 11, 5
	note A_, 4
	note Gs, 4
	note Fs, 4
	octave 4
	note E_, 4
	note Ds, 4
	note Cs, 4
	note Cs, 4
	octave 3
	note B_, 4
	note A_, 4
	note B_, 4
	octave 4
	note Cs, 4
	note Ds, 4
	octave 3
	note E_, 3
	note Fs, 3
	note Gs, 3
	note A_, 3
	note B_, 4
	octave 4
	note Cs, 4
	note Ds, 4
	note E_, 3
	octave 3
	note B_, 3
	note Gs, 3
	note Fs, 3
	note E_, 3
	note Fs, 3
	note Gs, 3
	note A_, 3
	sound_loop 0, Music_Routes4_Ch1.mainloop

Music_Routes4_Ch2:
	vibrato 12, 2, 4
	duty_cycle 1
	note_type 12, 9, 2
	octave 3
	note E_, 3
	note Fs, 1
	note_type 12, 9, 0
	note E_, 12
	note_type 12, 9, 2
	octave 2
	note B_, 3
	octave 3
	note C_, 1
	note_type 12, 9, 0
	octave 2
	note B_, 8
	duty_cycle 3
	note_type 12, 12, 7
	octave 3
	note E_, 1
	note Fs, 1
	note B_, 1
	octave 4
	note Ds, 1
Music_Routes4_Ch2.mainloop:
	note_type 12, 12, 7
	note E_, 6
	octave 3
	note B_, 2
	note B_, 4
	octave 4
	note B_, 4
	note A_, 4
	note Gs, 4
	note Fs, 4
	note Fs, 1
	note A_, 1
	note Gs, 1
	note Fs, 1
	note_type 12, 12, 2
	note Gs, 3
	note E_, 1
	note_type 12, 10, 0
	octave 3
	note B_, 12
	duty_cycle 0
	note_type 12, 12, 2
	octave 2
	note B_, 3
	note_type 12, 12, 7
	octave 3
	note C_, 1
	octave 2
	note B_, 8
	octave 3
	note Ds, 4
	duty_cycle 3
	octave 4
	note E_, 6
	octave 3
	note B_, 2
	note B_, 4
	octave 4
	note B_, 4
	note A_, 4
	note Gs, 4
	note Fs, 4
	note A_, 1
	octave 5
	note Cs, 1
	octave 4
	note B_, 1
	note A_, 1
	note_type 12, 12, 2
	note B_, 3
	note_type 12, 12, 7
	note A_, 1
	note_type 12, 11, 0
	note Gs, 6
	note_type 12, 9, 0
	note Gs, 6
	note_type 12, 7, 0
	note Gs, 6
	note_type 12, 6, -7
	note Gs, 6
	note_type 12, 12, 7
	note Gs, 4
	note_type 8, 12, 3
	note A_, 4
	note Gs, 4
	note Fs, 4
	note_type 8, 9, 0
	note Fs, 6
	note_type 8, 7, -7
	note Fs, 6
	duty_cycle 0
	note_type 8, 9, 0
	octave 3
	note Fs, 4
	note E_, 4
	note Fs, 4
	note A_, 6
	duty_cycle 3
	note_type 8, 12, 7
	octave 4
	note Fs, 6
	note Gs, 4
	note Fs, 4
	note_type 8, 12, 4
	note E_, 4
	note_type 8, 10, 0
	note E_, 12
	duty_cycle 0
	note_type 8, 9, 0
	octave 3
	note E_, 4
	note Ds, 4
	note E_, 4
	note Gs, 6
	duty_cycle 3
	note_type 8, 12, 7
	octave 4
	note E_, 6
	note Fs, 4
	note Ds, 4
	octave 3
	note B_, 4
	note_type 8, 10, 0
	octave 4
	note B_, 16
	note_type 8, 10, 7
	note B_, 8
	note_type 8, 11, 0
	note A_, 6
	note_type 8, 11, 7
	note A_, 6
	note_type 12, 10, 7
	note Gs, 1
	note Fs, 1
	note_type 12, 11, 0
	note E_, 12
	note_type 12, 10, 0
	note E_, 8
	note_type 12, 10, 7
	note E_, 10
	sound_loop 0, Music_Routes4_Ch2.mainloop

Music_Routes4_Ch3:
	note_type 12, 1, 0
	octave 4
	note E_, 1
	rest 3
	note E_, 1
	rest 3
	note E_, 1
	rest 3
	note E_, 1
	rest 3
	note E_, 1
	rest 3
	note E_, 1
	rest 3
	note E_, 1
	rest 3
	note Ds, 1
	rest 3
Music_Routes4_Ch3.mainloop:
	note E_, 1
	rest 3
	note E_, 1
	note E_, 1
	note E_, 1
	note E_, 1
	note E_, 1
	rest 1
	note E_, 1
	rest 3
	note E_, 1
	rest 1
	note Fs, 1
	rest 3
	note Fs, 1
	note Fs, 1
	note Fs, 1
	note Fs, 1
	note Fs, 1
	rest 1
	note Fs, 1
	rest 3
	note A_, 1
	rest 1
	note Gs, 1
	rest 3
	note Gs, 1
	note Gs, 1
	note Gs, 1
	note Gs, 1
	note Gs, 1
	rest 1
	note Gs, 1
	rest 3
	note Gs, 1
	rest 1
	note Gs, 1
	rest 3
	note Gs, 1
	note Gs, 1
	note Gs, 1
	note Gs, 1
	note Gs, 1
	rest 1
	note Gs, 1
	rest 3
	note Gs, 1
	rest 1
	note E_, 1
	rest 3
	note E_, 1
	note E_, 1
	note E_, 1
	note E_, 1
	note E_, 1
	rest 1
	note E_, 1
	rest 3
	note E_, 1
	rest 1
	note Fs, 1
	rest 3
	note Fs, 1
	note Fs, 1
	note Fs, 1
	note Fs, 1
	note Fs, 1
	rest 1
	note Fs, 1
	rest 3
	note A_, 1
	rest 1
	note B_, 1
	rest 3
	note B_, 1
	note B_, 1
	note B_, 1
	note B_, 1
	note B_, 1
	rest 1
	note B_, 1
	rest 3
	note B_, 1
	rest 1
	note E_, 1
	rest 3
	note E_, 1
	note E_, 1
	note E_, 1
	note E_, 1
	note E_, 1
	rest 1
	note E_, 1
	rest 1
	note E_, 1
	rest 1
	note A_, 1
	rest 1
	note Fs, 1
	rest 3
	note Fs, 1
	note Fs, 1
	note Fs, 1
	note Fs, 1
	note Fs, 1
	rest 1
	note Fs, 1
	rest 3
	note Fs, 1
	rest 1
	note D_, 1
	rest 3
	note D_, 1
	note D_, 1
	note D_, 1
	note D_, 1
	note D_, 1
	rest 1
	note D_, 1
	rest 3
	note D_, 1
	rest 1
	note E_, 1
	rest 3
	note E_, 1
	note E_, 1
	note E_, 1
	note E_, 1
	note E_, 1
	rest 1
	note E_, 1
	rest 3
	note E_, 1
	rest 1
	note Gs, 1
	rest 3
	note Gs, 1
	note Gs, 1
	note Gs, 1
	note Gs, 1
	note Gs, 1
	rest 1
	note Gs, 1
	rest 3
	note Gs, 1
	rest 1
	note Fs, 1
	rest 3
	note Fs, 1
	note Fs, 1
	note Fs, 1
	note Fs, 1
	note Fs, 1
	rest 1
	note Fs, 1
	rest 3
	note Fs, 1
	rest 1
	note B_, 1
	rest 3
	note B_, 1
	note B_, 1
	note B_, 1
	note B_, 1
	note B_, 1
	rest 1
	note B_, 1
	rest 3
	note B_, 1
	rest 1
	note Gs, 1
	rest 3
	note Gs, 1
	note Gs, 1
	note Gs, 1
	note Gs, 1
	note Gs, 1
	rest 1
	note Gs, 1
	rest 3
	note Gs, 1
	rest 1
	note E_, 1
	rest 3
	note E_, 1
	note E_, 1
	note E_, 1
	note E_, 1
	note E_, 1
	rest 1
	note E_, 1
	rest 3
	note Ds, 1
	rest 1
	sound_loop 0, Music_Routes4_Ch3.mainloop

Music_Routes4_Ch4:
	drum_speed 12
	rest 16
	rest 12
	drum_note 12, 1
	drum_note 12, 1
	drum_note 11, 1
	drum_note 11, 1
Music_Routes4_Ch4.mainloop:
	drum_note 10, 4
	drum_note 12, 1
	drum_note 12, 1
	drum_note 11, 1
	drum_note 11, 1
	drum_note 10, 2
	drum_note 11, 2
	drum_note 12, 1
	drum_note 12, 1
	drum_note 11, 1
	drum_note 11, 1
	drum_note 10, 4
	drum_note 12, 1
	drum_note 12, 1
	drum_note 12, 1
	drum_note 11, 1
	drum_note 11, 1
	drum_note 11, 1
	drum_note 10, 4
	drum_note 10, 2
	drum_note 10, 4
	drum_note 12, 1
	drum_note 12, 1
	drum_note 11, 1
	drum_note 11, 1
	drum_note 10, 2
	drum_note 10, 2
	drum_note 10, 2
	drum_note 12, 1
	drum_note 12, 1
	drum_note 10, 4
	drum_note 12, 1
	drum_note 12, 1
	drum_note 11, 1
	drum_note 11, 1
	drum_note 10, 2
	drum_note 10, 2
	drum_note 11, 1
	drum_note 11, 1
	drum_note 12, 1
	drum_note 12, 1
	drum_note 10, 4
	drum_note 12, 1
	drum_note 12, 1
	drum_note 11, 1
	drum_note 11, 1
	drum_note 10, 2
	drum_note 10, 2
	drum_note 12, 1
	drum_note 12, 1
	drum_note 11, 1
	drum_note 11, 1
	drum_note 10, 4
	drum_note 12, 1
	drum_note 12, 1
	drum_note 12, 1
	drum_note 12, 1
	drum_note 11, 1
	drum_note 11, 1
	drum_note 10, 4
	drum_note 10, 2
	drum_note 10, 4
	drum_note 12, 1
	drum_note 12, 1
	drum_note 11, 1
	drum_note 11, 1
	drum_note 10, 2
	drum_note 10, 2
	drum_note 10, 2
	drum_note 12, 1
	drum_note 12, 1
	drum_note 10, 4
	drum_note 12, 1
	drum_note 12, 1
	drum_note 11, 1
	drum_note 11, 1
	drum_note 10, 2
	drum_note 10, 2
	drum_note 12, 1
	drum_note 12, 1
	drum_note 11, 1
	drum_note 11, 1
	drum_note 10, 4
	drum_note 12, 1
	drum_note 12, 1
	drum_note 11, 1
	drum_note 11, 1
	drum_note 10, 2
	drum_note 10, 2
	drum_note 12, 1
	drum_note 12, 1
	drum_note 11, 1
	drum_note 11, 1
	drum_note 10, 4
	drum_note 12, 1
	drum_note 12, 1
	drum_note 12, 1
	drum_note 12, 1
	drum_note 11, 1
	drum_note 11, 1
	drum_note 10, 4
	drum_note 10, 2
	drum_note 10, 4
	drum_note 12, 1
	drum_note 12, 1
	drum_note 11, 1
	drum_note 11, 1
	drum_note 10, 2
	drum_note 10, 2
	drum_note 10, 2
	drum_note 12, 1
	drum_note 11, 1
	drum_note 10, 4
	drum_note 12, 1
	drum_note 12, 1
	drum_note 11, 1
	drum_note 11, 1
	drum_note 10, 2
	drum_note 10, 2
	drum_note 12, 1
	drum_note 12, 1
	drum_note 11, 1
	drum_note 11, 1
	drum_note 10, 4
	drum_note 12, 1
	drum_note 12, 1
	drum_note 11, 1
	drum_note 11, 1
	drum_note 10, 2
	drum_note 10, 2
	drum_note 12, 1
	drum_note 12, 1
	drum_note 11, 1
	drum_note 11, 1
	drum_note 10, 4
	drum_note 12, 1
	drum_note 12, 1
	drum_note 12, 1
	drum_note 11, 1
	drum_note 11, 1
	drum_note 11, 1
	drum_note 10, 4
	drum_note 10, 2
	drum_note 10, 4
	drum_note 12, 1
	drum_note 12, 1
	drum_note 11, 1
	drum_note 11, 1
	drum_note 10, 2
	drum_note 10, 2
	drum_note 10, 2
	drum_note 12, 1
	drum_note 11, 1
	drum_note 10, 4
	drum_note 12, 1
	drum_note 12, 1
	drum_note 11, 1
	drum_note 11, 1
	drum_note 10, 2
	drum_note 10, 2
	drum_note 10, 2
	drum_note 10, 2
	sound_loop 0, Music_Routes4_Ch4.mainloop


@ GBS entry points: switch the m4a track to GBS, then jump to the channel data.
gbs_Music_Routes4_Ch1:
	gbs_switch 0
	sound_jump Music_Routes4_Ch1
gbs_Music_Routes4_Ch2:
	gbs_switch 1
	sound_jump Music_Routes4_Ch2
gbs_Music_Routes4_Ch3:
	gbs_switch 2
	sound_jump Music_Routes4_Ch3
gbs_Music_Routes4_Ch4:
	gbs_switch 3
	toggle_noise 1
	sound_jump Music_Routes4_Ch4

	.align 2
gbs_Music_Routes4:
	channel_count 4
	channel 1, Music_Routes4_Ch1
	channel 2, Music_Routes4_Ch2
	channel 3, Music_Routes4_Ch3
	channel 4, Music_Routes4_Ch4
