	.include "asm/macros/asm.inc"
	.include "asm/macros/gbs.inc"

@ Converted from pret/pokered audio/music/meetrival.asm

	.section .rodata
	.global gbs_Music_MeetRival
	.global gbs_Music_MeetRivalAlt

Music_MeetRival_Ch1_AlternateTempo:
	tempo 100
	sound_loop 0, Music_MeetRival_Ch1.body

Music_MeetRival_Ch1:
	tempo 112
Music_MeetRival_Ch1.body:
	volume 7, 7
	duty_cycle 3
	vibrato 6, 3, 4
	pitch_offset 1
	note_type 12, 11, 3
	octave 4
	note D_, 1
	note Cs, 1
	note C_, 1
	octave 3
	note B_, 1
	note As, 2
	note A_, 1
	note Gs, 1
	note G_, 1
	note Fs, 1
	note F_, 6
	note D_, 1
	rest 3
	note D_, 1
	rest 5
	note A_, 2
	note G_, 2
	note A_, 2
Music_MeetRival_Ch1.mainloop:
	note B_, 4
	note As, 2
	note A_, 4
	note G_, 2
	octave 4
	note C_, 4
	note D_, 2
	rest 4
	note D_, 4
	note Cs, 2
	note C_, 2
	octave 3
	note B_, 2
	octave 4
	note C_, 4
	note E_, 2
	note D_, 4
	note C_, 2
	octave 3
	note B_, 4
	octave 4
	note C_, 2
	rest 4
	note G_, 4
	note G_, 2
	note Fs, 2
	note E_, 2
	note D_, 2
	note Fs, 2
	octave 3
	note A_, 2
	octave 4
	note D_, 2
	note Fs, 2
	octave 3
	note A_, 2
	octave 4
	note D_, 2
	octave 3
	note D_, 2
	octave 4
	note D_, 2
	rest 2
	octave 3
	note D_, 2
	octave 4
	note C_, 4
	octave 3
	note B_, 2
	note As, 2
	note B_, 2
	octave 4
	note C_, 2
	note F_, 2
	octave 3
	note G_, 2
	octave 4
	note C_, 2
	note F_, 2
	note Ds, 2
	note C_, 2
	octave 3
	note As, 2
	note G_, 2
	rest 4
	note As, 4
	octave 4
	note C_, 2
	octave 3
	note As, 2
	octave 4
	note C_, 2
	note_type 12, 11, 7
	octave 3
	note G_, 4
	note D_, 2
	note F_, 6
	note Fs, 4
	note D_, 2
	rest 4
	note D_, 4
	note_type 12, 11, 3
	note A_, 2
	note G_, 2
	note A_, 2
	sound_loop 0, Music_MeetRival_Ch1.mainloop

Music_MeetRival_Ch1_AlternateStartAndTempo:
	tempo 100
	sound_loop 0, Music_MeetRival_Ch1_AlternateStart.body

Music_MeetRival_Ch1_AlternateStart:
	tempo 112
Music_MeetRival_Ch1_AlternateStart.body:
	volume 7, 7
	duty_cycle 3
	vibrato 6, 3, 4
	pitch_offset 1
	note_type 12, 11, 3
	octave 3
	note D_, 1
	rest 3
	note D_, 1
	rest 5
	note A_, 2
	note G_, 2
	note A_, 2
	sound_loop 0, Music_MeetRival_Ch1.mainloop

Music_MeetRival_Ch2:
	duty_cycle 3
	vibrato 10, 2, 6
	note_type 12, 12, 7
	octave 4
	note B_, 1
	note As, 1
	note A_, 1
	note Gs, 1
	note G_, 2
	note Fs, 1
	note F_, 1
	note E_, 1
	note Ds, 1
	note D_, 6
	octave 3
	note G_, 1
	rest 3
	note G_, 1
	rest 3
	note D_, 1
	rest 1
	octave 4
	note D_, 2
	note F_, 2
	note Fs, 2
Music_MeetRival_Ch2.mainloop:
	note_type 12, 12, 7
	note G_, 4
	note D_, 2
	note F_, 6
	note Fs, 4
	note G_, 2
	rest 4
	note G_, 4
	note G_, 2
	note As, 2
	note B_, 2
	octave 5
	note C_, 4
	octave 4
	note G_, 2
	note As, 6
	note B_, 4
	octave 5
	note C_, 2
	rest 4
	note C_, 4
	note C_, 2
	octave 4
	note B_, 2
	octave 5
	note C_, 2
	note_type 12, 11, 0
	note D_, 16
	note_type 12, 11, 5
	note D_, 6
	note_type 12, 12, 7
	note F_, 4
	note D_, 2
	note C_, 2
	note D_, 2
	note_type 12, 11, 0
	note C_, 8
	note_type 12, 12, 7
	note C_, 8
	octave 4
	note C_, 2
	rest 4
	note As, 4
	note G_, 2
	note F_, 2
	note_type 12, 11, 0
	note G_, 16
	note_type 12, 11, 3
	note G_, 2
	octave 3
	note G_, 2
	rest 4
	note G_, 4
	octave 4
	note D_, 2
	note F_, 2
	note Fs, 2
	sound_loop 0, Music_MeetRival_Ch2.mainloop

Music_MeetRival_Ch2_AlternateStart:
	duty_cycle 3
	vibrato 10, 2, 6
	note_type 12, 12, 7
	octave 3
	note G_, 1
	rest 3
	note G_, 1
	rest 3
	note D_, 1
	rest 1
	octave 4
	note D_, 2
	note F_, 2
	note Fs, 2
	sound_loop 0, Music_MeetRival_Ch2.mainloop

Music_MeetRival_Ch3:
	note_type 12, 1, 4
	octave 5
	note D_, 2
	rest 2
	note Cs, 2
	rest 2
	note C_, 2
	rest 2
	octave 4
	note B_, 2
	rest 2
	note G_, 1
	rest 3
	note G_, 1
	rest 3
	note G_, 1
	rest 1
	note G_, 1
	rest 1
	note G_, 1
	rest 1
	note G_, 1
	rest 1
Music_MeetRival_Ch3.mainloop:
	note G_, 2
	octave 5
	note D_, 2
	octave 4
	note G_, 2
	rest 2
	octave 5
	note D_, 2
	octave 4
	note G_, 2
	rest 2
	octave 5
	note D_, 2
	octave 4
	note G_, 2
	rest 4
	octave 5
	note D_, 4
	octave 4
	note G_, 2
	note As, 2
	note B_, 2
	note G_, 2
	octave 5
	note C_, 2
	octave 4
	note G_, 2
	rest 2
	octave 5
	note C_, 2
	octave 4
	note G_, 2
	rest 2
	note B_, 2
	octave 5
	note C_, 2
	rest 4
	note C_, 4
	note C_, 2
	octave 4
	note B_, 2
	note A_, 2
	note Fs, 2
	note A_, 2
	rest 2
	note Fs, 2
	note A_, 2
	note Fs, 2
	rest 2
	note A_, 2
	note Fs, 2
	note A_, 2
	rest 2
	note Fs, 2
	note A_, 2
	note Fs, 2
	octave 5
	note D_, 2
	octave 4
	note A_, 2
	note E_, 2
	octave 5
	note C_, 2
	rest 2
	octave 4
	note E_, 2
	octave 5
	note C_, 2
	octave 4
	note E_, 2
	note F_, 2
	note G_, 2
	note E_, 2
	rest 4
	note E_, 2
	octave 5
	note C_, 2
	octave 4
	note B_, 2
	note As, 2
	note A_, 2
	note G_, 2
	note As, 2
	rest 2
	note G_, 2
	note As, 2
	note G_, 2
	rest 2
	note As, 2
	note G_, 2
	octave 5
	note D_, 2
	octave 4
	note G_, 2
	rest 2
	octave 5
	note D_, 2
	octave 4
	note G_, 2
	rest 2
	octave 5
	note D_, 2
	sound_loop 0, Music_MeetRival_Ch3.mainloop

Music_MeetRival_Ch3_AlternateStart:
	note_type 12, 1, 4
	octave 4
	note G_, 1
	rest 3
	note G_, 1
	rest 3
	note G_, 1
	rest 1
	note G_, 1
	rest 1
	note G_, 1
	rest 1
	note G_, 1
	rest 1
	sound_loop 0, Music_MeetRival_Ch3.mainloop


@ GBS entry points: switch the m4a track to GBS, then jump to the channel data.
gbs_Music_MeetRival_Ch1:
	gbs_switch 0
	sound_jump Music_MeetRival_Ch1
gbs_Music_MeetRival_Ch2:
	gbs_switch 1
	sound_jump Music_MeetRival_Ch2
gbs_Music_MeetRival_Ch3:
	gbs_switch 2
	sound_jump Music_MeetRival_Ch3
gbs_Music_MeetRival_Ch1_AlternateStart:
	gbs_switch 0
	sound_jump Music_MeetRival_Ch1_AlternateStart
gbs_Music_MeetRival_Ch2_AlternateStart:
	gbs_switch 1
	sound_jump Music_MeetRival_Ch2_AlternateStart
gbs_Music_MeetRival_Ch3_AlternateStart:
	gbs_switch 2
	sound_jump Music_MeetRival_Ch3_AlternateStart

	.align 2
gbs_Music_MeetRival:
	channel_count 3
	channel 1, Music_MeetRival_Ch1
	channel 2, Music_MeetRival_Ch2
	channel 3, Music_MeetRival_Ch3

	.align 2
gbs_Music_MeetRivalAlt:
	channel_count 3
	channel 1, Music_MeetRival_Ch1_AlternateStart
	channel 2, Music_MeetRival_Ch2_AlternateStart
	channel 3, Music_MeetRival_Ch3_AlternateStart
