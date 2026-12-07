	.include "asm/macros/asm.inc"
	.include "asm/macros/gbs.inc"

@ Converted from pret/pokered audio/music/meetprofoak.asm

	.section .rodata
	.global gbs_Music_MeetProfOak

Music_MeetProfOak_Ch1:
	tempo 112
	volume 7, 7
	duty_cycle 3
	pitch_offset 1
	note_type 12, 11, 4
	octave 3
	note Fs, 1
	note B_, 1
	octave 4
	note Ds, 1
	note E_, 1
	note Fs, 12
	note_type 12, 10, 2
	octave 3
	note E_, 6
	note B_, 10
	note E_, 6
	note B_, 10
	note E_, 6
	note Ds, 4
	note Fs, 2
	note Fs, 4
	note E_, 6
	note Ds, 4
	note Fs, 2
	note Fs, 4
	note E_, 6
	note B_, 10
	note E_, 6
	note B_, 10
	note E_, 6
	note Ds, 4
	note Fs, 2
	note Fs, 4
	note E_, 6
	note Ds, 4
	note Fs, 2
	note Fs, 4
Music_MeetProfOak_Ch1.mainloop:
	note Fs, 6
	note E_, 4
	note A_, 2
	note A_, 4
	note Fs, 6
	note E_, 4
	note A_, 2
	note A_, 4
	note Fs, 6
	note E_, 4
	note Gs, 2
	note Gs, 4
	note Fs, 6
	note E_, 4
	note Gs, 2
	note Gs, 4
	note E_, 6
	note Ds, 4
	note Fs, 2
	note Fs, 4
	note E_, 6
	note Ds, 4
	note Fs, 2
	note Fs, 4
	note Fs, 6
	note E_, 4
	note Gs, 2
	note Gs, 4
	note Fs, 6
	note E_, 4
	note Gs, 2
	note Gs, 4
	sound_loop 0, Music_MeetProfOak_Ch1.mainloop

Music_MeetProfOak_Ch2:
	vibrato 8, 1, 1
	duty_cycle 2
	note_type 12, 12, 4
	octave 3
	note B_, 1
	octave 4
	note Ds, 1
	note Fs, 1
	note As, 1
	note B_, 12
	note_type 12, 11, 2
	octave 3
	note B_, 2
	octave 4
	note Cs, 2
	note Ds, 2
	note E_, 4
	note Ds, 2
	note Cs, 4
	note_type 12, 6, 4
	octave 4
	note B_, 2
	octave 5
	note Cs, 2
	note Ds, 2
	note E_, 4
	note Ds, 2
	note Cs, 4
	note_type 12, 11, 2
	octave 3
	note B_, 2
	note A_, 2
	note Gs, 2
	note A_, 4
	note B_, 2
	note B_, 4
	note_type 12, 8, 1
	octave 4
	note B_, 2
	note A_, 2
	note Gs, 2
	note A_, 4
	note B_, 2
	note B_, 4
	note_type 12, 11, 2
	octave 3
	note B_, 2
	octave 4
	note Cs, 2
	note Ds, 2
	note E_, 4
	note Ds, 2
	note Cs, 4
	note_type 12, 6, 4
	octave 4
	note B_, 2
	octave 5
	note Cs, 2
	note Ds, 2
	note E_, 4
	note Ds, 2
	note Cs, 4
	note_type 12, 11, 2
	octave 3
	note B_, 2
	note A_, 2
	note Gs, 2
	note A_, 4
	note B_, 2
	note B_, 4
	note_type 12, 8, 1
	octave 4
	note B_, 2
	note A_, 2
	note Gs, 2
	note A_, 4
	note B_, 2
	note B_, 4
	note_type 12, 11, 5
Music_MeetProfOak_Ch2.mainloop:
	octave 4
	note Cs, 6
	octave 3
	note A_, 1
	octave 4
	note Cs, 1
	note E_, 6
	note Cs, 1
	note E_, 1
	note Fs, 4
	note E_, 4
	note Ds, 4
	note Cs, 4
	octave 3
	note B_, 6
	note Gs, 1
	note B_, 1
	octave 4
	note E_, 8
	note_type 12, 6, 5
	octave 4
	note B_, 6
	note Gs, 1
	note B_, 1
	octave 5
	note E_, 8
	note_type 12, 11, 5
	octave 3
	note A_, 6
	note Fs, 1
	note A_, 1
	octave 4
	note Ds, 8
	note E_, 4
	note Ds, 4
	note Cs, 4
	note C_, 4
	octave 3
	note B_, 6
	note Gs, 1
	note B_, 1
	octave 4
	note E_, 6
	octave 3
	note B_, 1
	octave 4
	note E_, 1
	note_type 12, 11, 7
	note Gs, 16
	sound_loop 0, Music_MeetProfOak_Ch2.mainloop

Music_MeetProfOak_Ch3:
	note_type 12, 1, 2
	rest 10
	octave 4
	note Fs, 1
	rest 1
	note B_, 1
	rest 1
	octave 5
	note Cs, 1
	rest 1
	octave 4
	note B_, 1
	rest 5
	octave 5
	note E_, 4
	rest 6
	octave 4
	note B_, 1
	rest 5
	octave 5
	note E_, 4
	octave 4
	note Fs, 1
	rest 1
	note B_, 1
	rest 1
	octave 5
	note Cs, 1
	rest 1
	octave 4
	note Fs, 1
	rest 1
	note Fs, 1
	rest 1
	note B_, 1
	rest 1
	note Fs, 1
	rest 1
	note B_, 1
	rest 1
	note Fs, 1
	rest 1
	note B_, 1
	rest 1
	note Fs, 1
	rest 1
	note B_, 1
	rest 1
	note Fs, 1
	rest 1
	note B_, 1
	rest 1
	note Fs, 1
	rest 1
	note B_, 1
	rest 1
	note Fs, 1
	rest 1
	note B_, 1
	rest 1
	note Fs, 1
	rest 1
	note B_, 1
	rest 1
	note E_, 1
	rest 1
	note B_, 1
	rest 1
	note E_, 1
	rest 1
	note B_, 1
	rest 1
	note E_, 1
	rest 1
	note B_, 1
	rest 1
	note E_, 1
	rest 1
	note B_, 1
	rest 1
	note E_, 1
	rest 1
	note B_, 1
	rest 1
	note E_, 1
	rest 1
	note B_, 1
	rest 1
	note E_, 1
	rest 1
	note A_, 1
	rest 1
	note B_, 1
	rest 1
	note Fs, 1
	rest 1
	note Fs, 1
	rest 1
	note B_, 1
	rest 1
	note Fs, 1
	rest 1
	note B_, 1
	rest 1
	note Fs, 1
	rest 1
	note B_, 1
	rest 1
	note Fs, 1
	rest 1
	note B_, 1
	rest 1
	note Fs, 1
	rest 1
	note B_, 1
	rest 1
	note Fs, 1
	rest 1
	note B_, 1
	rest 1
	note Fs, 1
	rest 1
	note G_, 1
	rest 1
	note Gs, 1
	rest 1
Music_MeetProfOak_Ch3.mainloop:
Music_MeetProfOak_Ch3.loop1:
	octave 4
	note A_, 1
	rest 1
	octave 5
	note Cs, 1
	rest 1
	octave 4
	note A_, 1
	rest 1
	octave 5
	note Cs, 1
	rest 1
	octave 4
	note A_, 1
	rest 1
	octave 5
	note Cs, 1
	rest 1
	octave 4
	note A_, 1
	rest 1
	octave 5
	note Cs, 1
	rest 1
	sound_loop 2, Music_MeetProfOak_Ch3.loop1
Music_MeetProfOak_Ch3.loop2:
	octave 4
	note Gs, 1
	rest 1
	note B_, 1
	rest 1
	note Gs, 1
	rest 1
	note B_, 1
	rest 1
	note Gs, 1
	rest 1
	note B_, 1
	rest 1
	note Gs, 1
	rest 1
	note B_, 1
	rest 1
	sound_loop 2, Music_MeetProfOak_Ch3.loop2
Music_MeetProfOak_Ch3.loop3:
	note Fs, 1
	rest 1
	note A_, 1
	rest 1
	note Fs, 1
	rest 1
	note A_, 1
	rest 1
	note Fs, 1
	rest 1
	note A_, 1
	rest 1
	note Fs, 1
	rest 1
	note A_, 1
	rest 1
	sound_loop 2, Music_MeetProfOak_Ch3.loop3
Music_MeetProfOak_Ch3.loop4:
	note Gs, 1
	rest 1
	note B_, 1
	rest 1
	note Gs, 1
	rest 1
	note B_, 1
	rest 1
	note Gs, 1
	rest 1
	note B_, 1
	rest 1
	note Gs, 1
	rest 1
	note B_, 1
	rest 1
	sound_loop 2, Music_MeetProfOak_Ch3.loop4
	sound_loop 0, Music_MeetProfOak_Ch3.mainloop


@ GBS entry points: switch the m4a track to GBS, then jump to the channel data.
gbs_Music_MeetProfOak_Ch1:
	gbs_switch 0
	sound_jump Music_MeetProfOak_Ch1
gbs_Music_MeetProfOak_Ch2:
	gbs_switch 1
	sound_jump Music_MeetProfOak_Ch2
gbs_Music_MeetProfOak_Ch3:
	gbs_switch 2
	sound_jump Music_MeetProfOak_Ch3

	.align 2
gbs_Music_MeetProfOak:
	channel_count 3
	channel 1, Music_MeetProfOak_Ch1
	channel 2, Music_MeetProfOak_Ch2
	channel 3, Music_MeetProfOak_Ch3
