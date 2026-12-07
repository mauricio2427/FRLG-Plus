	.include "asm/macros/asm.inc"
	.include "asm/macros/gbs.inc"

@ Converted from pret/pokered audio/music/halloffame.asm

	.section .rodata
	.global gbs_Music_HallOfFame

Music_HallOfFame_Ch1:
	tempo 112
	volume 7, 7
	duty_cycle 3
	vibrato 12, 2, 2
	pitch_offset 1
	note_type 12, 11, 3
	rest 16
	rest 16
	rest 16
	rest 12
	octave 3
	note D_, 1
	note E_, 1
	note F_, 1
	note Fs, 1
Music_HallOfFame_Ch1.mainloop:
Music_HallOfFame_Ch1.loop1:
	note_type 12, 8, 0
	octave 4
	note C_, 16
	note E_, 16
	note Fs, 16
	note_type 12, 6, 0
	note F_, 16
	sound_loop 3, Music_HallOfFame_Ch1.loop1
	rest 16
	rest 16
	rest 16
	rest 16
	sound_loop 0, Music_HallOfFame_Ch1.mainloop

Music_HallOfFame_Ch2:
	vibrato 8, 2, 5
	duty_cycle 3
Music_HallOfFame_Ch2.mainloop:
	note_type 12, 12, 4
	octave 3
	note G_, 2
	note D_, 2
	note G_, 2
	note A_, 10
	note G_, 2
	note D_, 2
	note G_, 2
	octave 4
	note C_, 4
	octave 3
	note B_, 4
	note A_, 2
	note G_, 2
	note D_, 2
	note G_, 2
	note A_, 10
	note F_, 2
	note C_, 2
	note F_, 2
	note As, 4
	note A_, 4
	note F_, 2
	sound_loop 0, Music_HallOfFame_Ch2.mainloop

Music_HallOfFame_Ch3:
Music_HallOfFame_Ch3.mainloop:
	note_type 12, 1, 2
Music_HallOfFame_Ch3.loop1:
	octave 4
	note D_, 2
	note G_, 2
	note D_, 2
	note G_, 2
	note D_, 2
	note G_, 2
	note D_, 2
	note G_, 2
	sound_loop 12, Music_HallOfFame_Ch3.loop1
	note D_, 4
	note G_, 4
	note D_, 4
	note G_, 4
	note E_, 4
	note G_, 4
	note E_, 4
	note G_, 4
	note Fs, 4
	note A_, 4
	note Fs, 4
	note A_, 4
	note E_, 4
	note G_, 4
	note E_, 4
	note G_, 4
	sound_loop 0, Music_HallOfFame_Ch3.mainloop


@ GBS entry points: switch the m4a track to GBS, then jump to the channel data.
gbs_Music_HallOfFame_Ch1:
	gbs_switch 0
	sound_jump Music_HallOfFame_Ch1
gbs_Music_HallOfFame_Ch2:
	gbs_switch 1
	sound_jump Music_HallOfFame_Ch2
gbs_Music_HallOfFame_Ch3:
	gbs_switch 2
	sound_jump Music_HallOfFame_Ch3

	.align 2
gbs_Music_HallOfFame:
	channel_count 3
	channel 1, Music_HallOfFame_Ch1
	channel 2, Music_HallOfFame_Ch2
	channel 3, Music_HallOfFame_Ch3
