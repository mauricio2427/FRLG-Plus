	.include "asm/macros/asm.inc"
	.include "asm/macros/gbs.inc"

@ Converted from pret/pokered audio/music/meeteviltrainer.asm

	.section .rodata
	.global gbs_Music_MeetEvilTrainer

Music_MeetEvilTrainer_Ch1:
	tempo 124
	volume 7, 7
	duty_cycle 2
	pitch_offset 1
	note_type 12, 11, 1
	rest 4
	octave 3
	note D_, 2
	note Cs, 2
	note_type 12, 4, -7
	note D_, 4
Music_MeetEvilTrainer_Ch1.mainloop:
	note_type 12, 10, 1
	note D_, 4
	note D_, 4
	note D_, 4
	note_type 12, 7, 0
	note D_, 4
	sound_loop 0, Music_MeetEvilTrainer_Ch1.mainloop

Music_MeetEvilTrainer_Ch2:
	duty_cycle 1
	note_type 12, 11, 6
	octave 3
	note B_, 2
	note As, 2
	note B_, 8
Music_MeetEvilTrainer_Ch2.mainloop:
	note_type 12, 12, 2
	octave 4
	note Ds, 2
	note D_, 2
	note Cs, 2
	note C_, 2
	octave 3
	note B_, 4
	note B_, 4
	note B_, 4
	note B_, 4
	note B_, 4
	note_type 12, 4, -7
	note As, 4
	note_type 12, 12, 2
	note G_, 2
	note Gs, 2
	note A_, 2
	note As, 2
	note B_, 4
	note B_, 4
	note B_, 4
	note B_, 4
	note B_, 4
	note_type 12, 3, -7
	note As, 4
	note_type 12, 12, 2
	sound_loop 0, Music_MeetEvilTrainer_Ch2.mainloop

Music_MeetEvilTrainer_Ch3:
	note_type 12, 1, 0
	rest 8
	octave 4
	note Fs, 1
	rest 1
	note F_, 1
	rest 1
Music_MeetEvilTrainer_Ch3.mainloop:
	note Fs, 1
	rest 3
	note Fs, 1
	rest 3
	note Fs, 1
	rest 3
	note As, 4
	sound_loop 0, Music_MeetEvilTrainer_Ch3.mainloop


@ GBS entry points: switch the m4a track to GBS, then jump to the channel data.
gbs_Music_MeetEvilTrainer_Ch1:
	gbs_switch 0
	sound_jump Music_MeetEvilTrainer_Ch1
gbs_Music_MeetEvilTrainer_Ch2:
	gbs_switch 1
	sound_jump Music_MeetEvilTrainer_Ch2
gbs_Music_MeetEvilTrainer_Ch3:
	gbs_switch 2
	sound_jump Music_MeetEvilTrainer_Ch3

	.align 2
gbs_Music_MeetEvilTrainer:
	channel_count 3
	channel 1, Music_MeetEvilTrainer_Ch1
	channel 2, Music_MeetEvilTrainer_Ch2
	channel 3, Music_MeetEvilTrainer_Ch3
