	.include "asm/macros/asm.inc"
	.include "asm/macros/gbs.inc"

@ Converted from pret/pokered audio/music/cities1.asm

	.section .rodata
	.global gbs_Music_Cities1

Music_Cities1_Ch1_AlternateTempo:
	tempo 232
	sound_loop 0, Music_Cities1_Ch1.body

Music_Cities1_Ch1:
	tempo 144
Music_Cities1_Ch1.body:
	volume 7, 7
	vibrato 8, 2, 4
	duty_cycle 3
Music_Cities1_Ch1.mainloop:
	note_type 12, 12, 5
	octave 3
	note Gs, 4
	note Fs, 4
	note E_, 2
	note E_, 2
	note Fs, 2
	note Ds, 2
	note E_, 2
	note E_, 2
	note Ds, 2
	note Cs, 4
	note Ds, 4
	note E_, 2
	note Ds, 4
	note Cs, 2
	note E_, 2
	note E_, 4
	note_type 12, 10, 5
	note Cs, 4
	octave 2
	note B_, 6
	octave 3
	note Cs, 2
	note Cs, 4
	octave 2
	note B_, 4
	note_type 12, 12, 5
	sound_call Music_Cities1_Ch1.sub1
	octave 3
	note Ds, 6
	note E_, 2
	octave 2
	note B_, 4
	note_type 12, 10, 5
	octave 3
	note Cs, 2
	octave 2
	note B_, 2
	note A_, 4
	note B_, 4
	note B_, 2
	octave 3
	note Cs, 2
	note Ds, 2
	note E_, 2
	note Ds, 2
	note Cs, 2
	note Ds, 2
	note_type 12, 12, 5
	note Gs, 2
	note E_, 2
	note Fs, 2
	note E_, 2
	note E_, 4
	note Fs, 2
	note Ds, 2
	note E_, 4
	note Ds, 2
	note Cs, 4
	note Ds, 4
	note E_, 2
	note Ds, 2
	note Cs, 2
	note Cs, 2
	note E_, 2
	note E_, 4
	note_type 12, 10, 5
	note Cs, 2
	octave 2
	note A_, 2
	note B_, 6
	octave 3
	note Cs, 2
	note Cs, 2
	octave 2
	note B_, 2
	note B_, 4
	note_type 12, 12, 5
	sound_call Music_Cities1_Ch1.sub1
	octave 3
	note Ds, 4
	note Ds, 2
	note E_, 2
	octave 2
	note B_, 2
	octave 3
	note Cs, 2
	note Gs, 2
	note E_, 4
	octave 2
	note B_, 2
	octave 3
	note E_, 2
	note_type 12, 10, 5
	note Cs, 4
	octave 2
	note B_, 2
	octave 3
	note Ds, 4
	note Cs, 2
	note E_, 4
	note_type 12, 11, 3
	sound_call Music_Cities1_Ch1.sub2
	note A_, 2
	note B_, 2
	note A_, 2
	note Gs, 2
	note A_, 4
	note Fs, 4
	note Gs, 2
	note E_, 2
	octave 2
	note B_, 2
	octave 3
	note E_, 4
	note Gs, 2
	octave 2
	note B_, 2
	octave 3
	note E_, 2
	note E_, 2
	note Fs, 2
	note E_, 2
	note Ds, 2
	note E_, 2
	note Ds, 2
	note Cs, 2
	octave 2
	note B_, 2
	octave 3
Music_Cities1_Ch1.loop1:
	note Cs, 2
	note Ds, 2
	note Cs, 2
	octave 2
	note B_, 4
	note B_, 2
	octave 3
	note Cs, 2
	note Ds, 2
	sound_loop 2, Music_Cities1_Ch1.loop1
	note E_, 2
	octave 2
	note B_, 4
	octave 3
	note E_, 4
	octave 2
	note B_, 2
	octave 3
	note Cs, 2
	note Gs, 2
	note Gs, 2
	octave 2
	note B_, 2
	octave 3
	note Fs, 2
	octave 2
	note B_, 2
	octave 3
	note E_, 2
	octave 2
	note B_, 2
	octave 3
	note Ds, 2
	octave 2
	note B_, 2
	octave 3
	sound_call Music_Cities1_Ch1.sub2
	note A_, 2
	note E_, 2
	note A_, 2
	note B_, 2
	note A_, 2
	note Gs, 2
	note A_, 2
	note Fs, 2
	note Gs, 2
	note E_, 2
	octave 2
	note B_, 2
	octave 3
	note E_, 2
	note Cs, 2
	note Gs, 2
	note Cs, 2
	note Ds, 2
	note B_, 2
	note E_, 2
	note Gs, 2
	note E_, 2
	note Fs, 2
	note E_, 4
	note Gs, 2
	note Fs, 2
	note Ds, 2
	octave 2
	note B_, 2
	octave 3
	note Ds, 4
	note Fs, 2
	note Ds, 2
	note Ds, 2
	note Fs, 2
	octave 2
	note B_, 2
	octave 3
	note E_, 2
	octave 2
	note B_, 2
	octave 3
	note Ds, 2
	octave 2
	note B_, 2
	note B_, 2
	octave 3
	note Ds, 2
	note_type 12, 11, 6
	note Fs, 8
	note Fs, 4
	note Ds, 4
	note E_, 8
	note_type 12, 8, 4
	octave 2
	note B_, 4
	octave 3
	note E_, 2
	note Fs, 2
	sound_loop 0, Music_Cities1_Ch1.mainloop

Music_Cities1_Ch1.sub1:
	octave 3
	note Fs, 2
	note Ds, 4
	note E_, 2
	note Ds, 4
	note Cs, 4
	octave 2
	note B_, 4
	octave 3
	note Cs, 2
	note Ds, 2
	note Cs, 2
	sound_ret

Music_Cities1_Ch1.sub2:
	note A_, 2
	note E_, 2
	note Cs, 2
	note E_, 4
	note A_, 2
	note Cs, 2
	note E_, 2
	sound_ret

Music_Cities1_Ch2:
Music_Cities1_Ch2.mainloop:
	vibrato 5, 1, 5
	sound_call Music_Cities1_Ch2.sub1
	octave 4
	note Gs, 2
	note_type 12, 12, 4
	note E_, 6
	note_type 12, 12, 5
	duty_cycle 3
	octave 3
	note Cs, 4
	note Ds, 4
	note E_, 6
	note Fs, 6
	note Gs, 4
	sound_call Music_Cities1_Ch2.sub1
	octave 4
	note Gs, 2
	note_type 12, 12, 4
	note E_, 14
	duty_cycle 3
	octave 3
	note E_, 6
	note Fs, 6
	note Gs, 4
	note_type 12, 11, 7
	duty_cycle 2
	vibrato 8, 1, 7
	octave 5
	note Cs, 12
	octave 4
	note A_, 4
	octave 5
	note E_, 8
	note Fs, 2
	note E_, 2
	note Ds, 2
	note Cs, 2
	octave 4
	note B_, 12
	note Gs, 4
	note B_, 16
	note Fs, 12
	note Gs, 2
	note A_, 2
	note B_, 4
	note A_, 4
	note Gs, 4
	note Fs, 4
	note Gs, 12
	note E_, 4
	note B_, 16
	octave 5
	note Cs, 12
	note Ds, 2
	note E_, 2
	note Fs, 4
	note E_, 4
	note Ds, 4
	note Cs, 4
	octave 4
	note B_, 12
	octave 5
	note Cs, 2
	note Ds, 2
	note Cs, 4
	octave 4
	note B_, 4
	note A_, 4
	note Gs, 4
	note A_, 12
	note B_, 2
	octave 5
	note C_, 2
	note C_, 4
	octave 4
	note B_, 4
	note A_, 4
	note Fs, 4
	note_type 12, 11, 7
	note A_, 8
	octave 5
	note C_, 8
	octave 4
	note B_, 14
	note_type 12, 8, 4
	note Gs, 1
	note_type 12, 10, 4
	note A_, 1
	sound_loop 0, Music_Cities1_Ch2.mainloop

Music_Cities1_Ch2.sub1:
	duty_cycle 2
	note_type 12, 12, 3
	octave 4
	note B_, 4
	note A_, 4
	note_type 12, 12, 4
	note Gs, 10
	note_type 12, 12, 3
	note Gs, 2
	note A_, 2
	note B_, 4
	note B_, 2
	note A_, 2
	note Gs, 2
	note A_, 2
	note_type 12, 12, 4
	note Fs, 10
	note_type 12, 12, 5
	duty_cycle 3
	octave 3
	note E_, 4
	note Ds, 8
	note E_, 4
	note Fs, 4
	note_type 12, 12, 3
	duty_cycle 2
	octave 4
	note A_, 4
	note Gs, 4
	note_type 12, 12, 4
	note Fs, 10
	note_type 12, 12, 3
	note Fs, 2
	note Gs, 2
	note A_, 4
	note A_, 2
	note Gs, 2
	note Fs, 2
	sound_ret

Music_Cities1_Ch3:
	note_type 12, 1, 1
	pitch_offset 1
Music_Cities1_Ch3.mainloop:
	vibrato 0, 0, 0
	octave 4
	sound_call Music_Cities1_Ch3.sub1
	sound_call Music_Cities1_Ch3.sub1
	sound_call Music_Cities1_Ch3.sub2
	note Gs, 2
	note E_, 2
	note Fs, 2
	note Gs, 2
	rest 2
	note E_, 2
	note Fs, 2
	note Gs, 2
	sound_call Music_Cities1_Ch3.sub1
	note B_, 2
	note E_, 2
	note Fs, 2
	note Gs, 2
	rest 2
	note E_, 2
	note Fs, 2
	note Gs, 2
	sound_call Music_Cities1_Ch3.sub1
	sound_call Music_Cities1_Ch3.sub2
	note Gs, 2
	note E_, 2
	note Fs, 2
	note Gs, 2
	rest 2
	note Gs, 2
	note E_, 2
	note B_, 2
	rest 2
	note E_, 2
	note Fs, 2
	note E_, 2
	note Gs, 2
	note E_, 2
	note B_, 2
	note E_, 2
	vibrato 8, 2, 5
	note A_, 8
	note E_, 8
	note A_, 8
	note Fs, 8
	note Gs, 8
	note E_, 8
	note Gs, 12
	note E_, 4
	note Fs, 2
	note Fs, 2
	note Ds, 2
	note E_, 4
	note Fs, 2
	note Ds, 2
	note E_, 2
	note Fs, 2
	note Fs, 2
	note B_, 2
	note A_, 2
	note Gs, 2
	note A_, 2
	note Gs, 2
	note Fs, 2
	note Gs, 2
	note Gs, 2
	note E_, 2
	note Gs, 2
	rest 2
	note E_, 2
	note Fs, 2
	note Gs, 2
	rest 2
	note E_, 2
	note Fs, 2
	note Gs, 2
	note B_, 2
	note A_, 2
	note Gs, 2
	note Fs, 2
	note A_, 8
	note E_, 8
	note A_, 8
	note B_, 2
	note A_, 2
	note Gs, 2
	note Fs, 2
	note Gs, 8
	note E_, 8
	note B_, 4
	note E_, 4
	note Fs, 4
	note Gs, 4
	rest 2
	note Ds, 2
	note E_, 2
	note Fs, 2
	rest 2
	note Fs, 2
	note B_, 2
	note A_, 2
	note A_, 4
	note Gs, 4
	note Fs, 2
	note Ds, 2
	note A_, 2
	note Fs, 2
	rest 2
	note E_, 2
	note Fs, 2
	note Gs, 2
	rest 2
	note E_, 2
	note Fs, 1
	note Gs, 1
	note E_, 1
	note Fs, 1
	note Gs, 4
	note B_, 2
	note A_, 2
	note Gs, 2
	note A_, 2
	note Gs, 2
	note Fs, 2
	sound_loop 0, Music_Cities1_Ch3.mainloop

Music_Cities1_Ch3.sub1:
	rest 2
	note E_, 2
	note Fs, 2
	note Gs, 2
	rest 2
	note E_, 2
	note Fs, 2
	note Gs, 2
	sound_ret

Music_Cities1_Ch3.sub2:
	note A_, 2
	note Fs, 2
	note Gs, 2
	note A_, 2
	rest 2
	note A_, 2
	note Gs, 2
	note Fs, 2
	rest 2
	note Fs, 2
	note Gs, 2
	note A_, 2
	rest 2
	note A_, 2
	note Gs, 2
	note Fs, 2
	note Ds, 2
	note Ds, 2
	note E_, 2
	note Fs, 2
	rest 2
	note Ds, 2
	note E_, 2
	note Fs, 2
	rest 2
	note Ds, 2
	note E_, 2
	note Fs, 2
	rest 2
	note Ds, 2
	note E_, 2
	note Fs, 2
	sound_ret

Music_Cities1_Ch4:
Music_Cities1_Ch4.mainloop:
	drum_speed 12
	sound_call Music_Cities1_Ch4.sub1
Music_Cities1_Ch4.loop1:
	sound_call Music_Cities1_Ch4.sub1
	sound_call Music_Cities1_Ch4.sub2
	sound_call Music_Cities1_Ch4.sub2
	sound_loop 2, Music_Cities1_Ch4.loop1
	sound_call Music_Cities1_Ch4.sub1
	sound_call Music_Cities1_Ch4.sub4
	sound_call Music_Cities1_Ch4.sub3
	drum_note 6, 6
	drum_note 6, 6
	drum_note 7, 4
	sound_call Music_Cities1_Ch4.sub5
	sound_call Music_Cities1_Ch4.sub4
	sound_call Music_Cities1_Ch4.sub3
	sound_call Music_Cities1_Ch4.sub5
	sound_call Music_Cities1_Ch4.sub3
	drum_note 6, 6
	drum_note 6, 6
	drum_note 7, 2
	drum_note 6, 2
	drum_note 6, 6
	drum_note 6, 6
	drum_note 6, 4
	drum_note 6, 6
	drum_note 8, 6
	drum_note 8, 4
	sound_loop 0, Music_Cities1_Ch4.mainloop

Music_Cities1_Ch4.sub1:
	drum_note 8, 6
	drum_note 8, 6
	drum_note 8, 4
	drum_note 8, 6
	drum_note 8, 6
	drum_note 8, 2
	drum_note 8, 2
	sound_ret

Music_Cities1_Ch4.sub2:
	drum_note 8, 6
	drum_note 8, 6
	drum_note 8, 4
	drum_note 8, 6
	drum_note 8, 6
	drum_note 8, 4
	sound_ret

Music_Cities1_Ch4.sub3:
	drum_note 6, 6
	drum_note 6, 6
	drum_note 7, 4
	drum_note 6, 6
	drum_note 6, 6
	drum_note 7, 4
	sound_ret

Music_Cities1_Ch4.sub4:
	drum_note 6, 6
	drum_note 6, 6
	drum_note 7, 4
	drum_note 6, 6
	drum_note 6, 6
	drum_note 7, 2
	drum_note 6, 2
	sound_ret

Music_Cities1_Ch4.sub5:
	drum_note 6, 6
	drum_note 6, 6
	drum_note 7, 2
	drum_note 7, 2
	sound_ret


@ GBS entry points: switch the m4a track to GBS, then jump to the channel data.
gbs_Music_Cities1_Ch1:
	gbs_switch 0
	sound_jump Music_Cities1_Ch1
gbs_Music_Cities1_Ch2:
	gbs_switch 1
	sound_jump Music_Cities1_Ch2
gbs_Music_Cities1_Ch3:
	gbs_switch 2
	sound_jump Music_Cities1_Ch3
gbs_Music_Cities1_Ch4:
	gbs_switch 3
	toggle_noise 0
	sound_jump Music_Cities1_Ch4

	.align 2
gbs_Music_Cities1:
	channel_count 4
	channel 1, Music_Cities1_Ch1
	channel 2, Music_Cities1_Ch2
	channel 3, Music_Cities1_Ch3
	channel 4, Music_Cities1_Ch4
