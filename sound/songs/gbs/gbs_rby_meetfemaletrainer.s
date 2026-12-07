	.include "asm/macros/asm.inc"
	.include "asm/macros/gbs.inc"

@ Converted from pret/pokered audio/music/meetfemaletrainer.asm

	.section .rodata
	.global gbs_Music_MeetFemaleTrainer

Music_MeetFemaleTrainer_Ch1:
	tempo 124
	volume 7, 7
	duty_cycle 1
	pitch_offset 1
	note_type 12, 11, 2
	octave 3
	note Gs, 6
	octave 4
	note E_, 2
	note Ds, 2
	note Cs, 2
	note C_, 2
	note_type 12, 8, 1
Music_MeetFemaleTrainer_Ch1.mainloop:
Music_MeetFemaleTrainer_Ch1.loop1:
	octave 3
	note E_, 4
	sound_loop 12, Music_MeetFemaleTrainer_Ch1.loop1
	note E_, 4
	octave 2
	note B_, 4
	note B_, 4
	octave 3
	note E_, 4
	sound_loop 0, Music_MeetFemaleTrainer_Ch1.mainloop

Music_MeetFemaleTrainer_Ch2:
	duty_cycle 2
	note_type 12, 12, 2
	octave 3
	note B_, 2
	note_type 12, 12, 7
	octave 4
	note B_, 12
Music_MeetFemaleTrainer_Ch2.mainloop:
	note_type 12, 12, 2
	octave 3
	note B_, 4
	octave 4
	note Ds, 4
	note E_, 4
	note Ds, 4
	note Cs, 2
	note C_, 2
	octave 3
	note B_, 2
	note A_, 2
	note Gs, 2
	note A_, 2
	note As, 2
	octave 4
	note Cs, 2
	octave 3
	note B_, 4
	octave 4
	note Cs, 4
	octave 3
	note B_, 4
	note A_, 4
	note Gs, 2
	note Fs, 2
	note E_, 2
	note Ds, 2
	note E_, 2
	note Fs, 2
	note Gs, 2
	note A_, 2
	sound_loop 0, Music_MeetFemaleTrainer_Ch2.mainloop

Music_MeetFemaleTrainer_Ch3:
	note_type 12, 1, 0
	rest 8
	octave 5
	note Cs, 1
	rest 1
	octave 4
	note B_, 1
	rest 1
	note A_, 1
	rest 1
Music_MeetFemaleTrainer_Ch3.mainloop:
	sound_call Music_MeetFemaleTrainer_Ch3.sub1
	note Gs, 1
	rest 3
	note E_, 1
	rest 3
	note Gs, 1
	rest 3
	note E_, 1
	rest 3
	sound_call Music_MeetFemaleTrainer_Ch3.sub1
	note Gs, 1
	rest 3
	note E_, 1
	rest 3
	note Gs, 1
	rest 3
	note B_, 1
	rest 3
	sound_loop 0, Music_MeetFemaleTrainer_Ch3.mainloop

Music_MeetFemaleTrainer_Ch3.sub1:
	note Gs, 1
	rest 3
	note E_, 1
	rest 3
	note Gs, 1
	rest 3
	note E_, 1
	rest 1
	note Fs, 1
	rest 1
	sound_ret


@ GBS entry points: switch the m4a track to GBS, then jump to the channel data.
gbs_Music_MeetFemaleTrainer_Ch1:
	gbs_switch 0
	sound_jump Music_MeetFemaleTrainer_Ch1
gbs_Music_MeetFemaleTrainer_Ch2:
	gbs_switch 1
	sound_jump Music_MeetFemaleTrainer_Ch2
gbs_Music_MeetFemaleTrainer_Ch3:
	gbs_switch 2
	sound_jump Music_MeetFemaleTrainer_Ch3

	.align 2
gbs_Music_MeetFemaleTrainer:
	channel_count 3
	channel 1, Music_MeetFemaleTrainer_Ch1
	channel 2, Music_MeetFemaleTrainer_Ch2
	channel 3, Music_MeetFemaleTrainer_Ch3
