	.include "asm/macros/asm.inc"
	.include "asm/macros/gbs.inc"

@ Converted from pret/pokered audio/music/defeatedtrainer.asm

	.section .rodata
	.global gbs_Music_DefeatedTrainer

Music_DefeatedTrainer_Ch1:
	tempo 224
	volume 7, 7
	duty_cycle 2
	pitch_offset 1
	tempo 224
	note_type 4, 10, 2
	octave 4
	note D_, 2
	tempo 224
	note_type 4, 10, 2
	note D_, 2
	note D_, 2
	note D_, 2
	octave 3
	note A_, 2
	octave 4
	note D_, 2
	note_type 4, 11, 3
	note Fs, 12
	duty_cycle 1
	tempo 224
Music_DefeatedTrainer_Ch1.mainloop:
	note_type 4, 6, 3
	octave 3
	note A_, 6
	note Fs, 3
	note A_, 3
	note B_, 6
	note Gs, 3
	note B_, 3
	octave 4
	note Cs, 3
	octave 3
	note B_, 3
	note A_, 3
	note G_, 3
	note A_, 3
	note B_, 3
	note A_, 3
	note G_, 3
	note A_, 6
	note Fs, 3
	note A_, 3
	note B_, 6
	note Gs, 3
	note B_, 3
	octave 4
	note Cs, 3
	note D_, 3
	note E_, 3
	note Fs, 3
	note Cs, 3
	octave 3
	note B_, 3
	note A_, 3
	octave 4
	note Cs, 3
	octave 3
	note A_, 6
	note Fs, 3
	note A_, 3
	note B_, 6
	note Gs, 3
	note B_, 3
	octave 4
	note C_, 6
	octave 3
	note A_, 3
	octave 4
	note C_, 3
	note D_, 3
	octave 3
	note B_, 3
	octave 4
	note D_, 6
	note Cs, 3
	octave 3
	note B_, 3
	note A_, 3
	note G_, 3
	note Fs, 3
	note G_, 3
	note A_, 3
	note B_, 3
	note A_, 3
	note G_, 3
	note Fs, 3
	note E_, 3
	note Fs, 3
	note G_, 3
	note A_, 3
	note B_, 3
	sound_loop 0, Music_DefeatedTrainer_Ch1.mainloop

Music_DefeatedTrainer_Ch2:
	duty_cycle 2
	note_type 4, 12, 3
	octave 4
	note A_, 2
	note_type 4, 12, 3
	note A_, 2
	note A_, 2
	note A_, 2
	note B_, 2
	octave 5
	note Cs, 2
	note_type 4, 12, 4
	note D_, 12
Music_DefeatedTrainer_Ch2.mainloop:
	note_type 4, 8, 5
	octave 4
	note D_, 6
	octave 3
	note A_, 3
	octave 4
	note D_, 3
	note E_, 6
	octave 3
	note B_, 3
	octave 4
	note E_, 3
	note Fs, 3
	note G_, 3
	note A_, 6
	note E_, 3
	note Fs, 3
	note G_, 6
	note D_, 6
	octave 3
	note A_, 3
	octave 4
	note D_, 3
	note E_, 6
	octave 3
	note B_, 3
	octave 4
	note E_, 3
	note Fs, 3
	note G_, 3
	note A_, 6
	note Fs, 3
	note G_, 3
	note A_, 6
	note D_, 6
	octave 3
	note A_, 3
	octave 4
	note D_, 3
	note E_, 6
	octave 3
	note B_, 3
	octave 4
	note E_, 3
	note F_, 6
	note C_, 3
	note F_, 3
	note G_, 3
	note D_, 3
	note G_, 6
	note_type 4, 7, 0
	note Fs, 12
	note_type 4, 7, 7
	note Fs, 12
	note_type 4, 6, 0
	note E_, 12
	note_type 4, 6, 7
	note E_, 12
	sound_loop 0, Music_DefeatedTrainer_Ch2.mainloop

Music_DefeatedTrainer_Ch3:
	note_type 4, 1, 0
	octave 5
	note D_, 2
	note_type 4, 1, 0
	note D_, 2
	note D_, 2
	octave 4
	note B_, 2
	note A_, 2
	note G_, 2
	note A_, 12
	note_type 4, 2, 1
Music_DefeatedTrainer_Ch3.mainloop:
	note Fs, 3
	rest 3
	note Fs, 3
	rest 3
	note Gs, 3
	rest 3
	note Gs, 3
	rest 3
	note A_, 3
	rest 3
	note A_, 3
	rest 3
	note B_, 3
	rest 3
	note B_, 3
	rest 3
	note Fs, 3
	rest 3
	note Fs, 3
	rest 3
	note Gs, 3
	rest 3
	note Gs, 3
	rest 3
	note A_, 3
	rest 3
	note A_, 3
	rest 3
	octave 5
	note Cs, 3
	rest 3
	note Cs, 3
	octave 4
	note A_, 3
	note Fs, 3
	octave 5
	note D_, 3
	octave 4
	note Fs, 3
	rest 3
	note Gs, 3
	octave 5
	note E_, 3
	octave 4
	note Gs, 3
	rest 3
	note A_, 3
	octave 5
	note F_, 3
	octave 4
	note A_, 3
	rest 3
	note B_, 3
	octave 5
	note G_, 3
	octave 4
	note B_, 3
	note As, 3
	note A_, 3
	rest 3
	note A_, 3
	rest 3
	note A_, 3
	rest 3
	note A_, 3
	octave 5
	note C_, 3
	note Cs, 3
	rest 3
	note Cs, 3
	rest 3
	note Cs, 3
	rest 3
	note Cs, 3
	octave 4
	note A_, 3
	sound_loop 0, Music_DefeatedTrainer_Ch3.mainloop


@ GBS entry points: switch the m4a track to GBS, then jump to the channel data.
gbs_Music_DefeatedTrainer_Ch1:
	gbs_switch 0
	sound_jump Music_DefeatedTrainer_Ch1
gbs_Music_DefeatedTrainer_Ch2:
	gbs_switch 1
	sound_jump Music_DefeatedTrainer_Ch2
gbs_Music_DefeatedTrainer_Ch3:
	gbs_switch 2
	sound_jump Music_DefeatedTrainer_Ch3

	.align 2
gbs_Music_DefeatedTrainer:
	channel_count 3
	channel 1, Music_DefeatedTrainer_Ch1
	channel 2, Music_DefeatedTrainer_Ch2
	channel 3, Music_DefeatedTrainer_Ch3
