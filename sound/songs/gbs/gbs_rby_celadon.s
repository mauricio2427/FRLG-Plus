	.include "asm/macros/asm.inc"
	.include "asm/macros/gbs.inc"

@ Converted from pret/pokered audio/music/celadon.asm

	.section .rodata
	.global gbs_Music_Celadon

Music_Celadon_Ch1:
	tempo 144
	volume 7, 7
	duty_cycle 3
	pitch_offset 1
	note_type 12, 2, -7
	rest 8
	octave 3
	note D_, 8
Music_Celadon_Ch1.mainloop:
	duty_cycle 2
	note_type 12, 11, 2
	note G_, 4
	note B_, 4
	note G_, 2
	note B_, 4
	note G_, 2
	note E_, 1
	note E_, 1
	note G_, 1
	note E_, 1
	note B_, 2
	octave 4
	note C_, 2
	octave 3
	note A_, 8
	note Fs, 4
	note A_, 4
	note Fs, 2
	note A_, 6
	note A_, 1
	note B_, 1
	octave 4
	note C_, 1
	octave 3
	note B_, 1
	note A_, 2
	note B_, 2
	note G_, 4
	octave 4
	note G_, 4
	octave 3
	note G_, 4
	note B_, 4
	note G_, 2
	note B_, 4
	note G_, 2
	note E_, 1
	note Fs, 1
	note G_, 1
	note A_, 1
	note B_, 2
	octave 4
	note C_, 2
	octave 3
	note A_, 8
	note A_, 2
	note B_, 2
	octave 4
	note C_, 2
	octave 3
	note B_, 2
	note A_, 2
	note G_, 2
	note Fs, 2
	note G_, 2
	note Fs, 4
	note D_, 1
	note E_, 1
	note Fs, 1
	note G_, 1
	note A_, 8
	note_type 12, 9, 4
	note B_, 8
	note G_, 4
	note D_, 4
	note G_, 4
	note A_, 2
	octave 4
	note C_, 2
	octave 3
	note B_, 8
	note A_, 8
	note Fs, 4
	note G_, 4
	note A_, 4
	note G_, 4
	note Fs, 4
	note A_, 4
	note B_, 8
	note G_, 4
	note D_, 4
	note G_, 4
	note A_, 2
	octave 4
	note C_, 2
	octave 3
	note B_, 8
	note A_, 8
	note Fs, 4
	note G_, 4
	note A_, 4
	note G_, 4
	note Fs, 4
	note A_, 4
	sound_loop 0, Music_Celadon_Ch1.mainloop

Music_Celadon_Ch2:
	duty_cycle 3
	note_type 12, 12, 2
	octave 4
	note D_, 1
	note Cs, 1
	note D_, 1
	note E_, 1
	note Fs, 1
	note E_, 1
	note Fs, 1
	note G_, 1
	note_type 12, 10, 0
	note A_, 8
Music_Celadon_Ch2.mainloop:
	duty_cycle 2
	note_type 12, 12, 2
	octave 4
	note B_, 4
	note G_, 4
	note B_, 2
	note G_, 6
	note B_, 1
	note G_, 1
	note A_, 1
	note B_, 1
	octave 5
	note C_, 2
	octave 4
	note B_, 2
	note A_, 8
	note A_, 4
	note Fs, 4
	note A_, 2
	note Fs, 6
	note A_, 1
	note G_, 1
	note Fs, 1
	note G_, 1
	note A_, 2
	note B_, 2
	note G_, 4
	note B_, 4
	note B_, 4
	note G_, 4
	note B_, 2
	note G_, 4
	octave 3
	note B_, 2
	octave 4
	note B_, 1
	note G_, 1
	note A_, 1
	note B_, 1
	octave 5
	note C_, 2
	octave 4
	note B_, 2
	note A_, 8
	note A_, 2
	note G_, 2
	note Fs, 2
	note G_, 2
	note Fs, 2
	note E_, 2
	note D_, 2
	note Cs, 2
	note D_, 8
	octave 5
	note D_, 8
	note_type 12, 11, 4
	octave 4
	note D_, 8
	note C_, 2
	octave 3
	note B_, 2
	note A_, 2
	note B_, 2
	octave 4
	note E_, 4
	note Fs, 4
	note D_, 8
	note C_, 8
	octave 3
	note A_, 2
	note B_, 2
	octave 4
	note C_, 2
	note D_, 2
	note E_, 2
	note C_, 2
	note D_, 2
	note E_, 2
	note D_, 8
	note D_, 8
	note C_, 2
	octave 3
	note B_, 2
	note A_, 2
	note B_, 2
	octave 4
	note E_, 4
	note D_, 2
	note E_, 2
	note D_, 8
	note C_, 8
	note A_, 2
	note G_, 2
	note Fs, 2
	note E_, 2
	note Fs, 2
	note E_, 2
	note D_, 2
	note E_, 2
	note D_, 8
	sound_loop 0, Music_Celadon_Ch2.mainloop

Music_Celadon_Ch3:
	note_type 12, 1, 3
	rest 8
	octave 5
	note D_, 1
	note Cs, 1
	note D_, 1
	note E_, 1
	note Fs, 1
	note E_, 1
	note Fs, 1
	note G_, 1
Music_Celadon_Ch3.mainloop:
	octave 4
	note D_, 2
	note B_, 2
	note D_, 2
	note B_, 2
	note D_, 2
	note B_, 2
	note D_, 2
	note B_, 2
	note D_, 2
	note B_, 2
	note D_, 2
	note B_, 2
	note D_, 2
	note A_, 2
	note D_, 2
	note A_, 2
	note D_, 2
	note A_, 2
	note D_, 2
	note A_, 2
	note D_, 2
	note A_, 2
	note D_, 2
	note A_, 2
	note D_, 2
	note A_, 2
	note D_, 2
	note A_, 2
	note D_, 2
	note B_, 2
	note D_, 2
	note B_, 2
	note D_, 2
	note B_, 2
	note D_, 2
	note B_, 2
	note D_, 2
	note B_, 2
	note D_, 2
	note B_, 2
	note D_, 2
	note B_, 2
	note D_, 2
	note B_, 2
	note D_, 2
	note A_, 2
	note D_, 2
	note A_, 2
	note D_, 2
	note A_, 2
	note G_, 2
	note A_, 2
	note G_, 2
	note Fs, 2
	note E_, 2
	note Cs, 2
	note D_, 2
	rest 6
	note Fs, 2
	rest 4
	note Fs, 2
	note G_, 2
	octave 5
	note D_, 2
	octave 4
	note G_, 2
	octave 5
	note D_, 2
	octave 4
	note G_, 2
	octave 5
	note D_, 2
	octave 4
	note G_, 2
	note B_, 2
	note G_, 2
	octave 5
	note E_, 2
	note D_, 2
	note C_, 2
	note D_, 2
	octave 4
	note B_, 2
	note G_, 2
	octave 5
	note C_, 2
	octave 4
	note Fs, 2
	octave 5
	note D_, 2
	octave 4
	note Fs, 2
	octave 5
	note D_, 2
	octave 4
	note Fs, 2
	octave 5
	note D_, 2
	octave 4
	note Fs, 2
	octave 5
	note D_, 2
	octave 4
	note Fs, 2
	octave 5
	note E_, 2
	note D_, 2
	note C_, 2
	note D_, 2
	octave 4
	note B_, 2
	note A_, 2
	octave 5
	note C_, 2
	octave 4
	note G_, 2
	octave 5
	note D_, 2
	octave 4
	note G_, 2
	octave 5
	note D_, 2
	octave 4
	note G_, 2
	octave 5
	note D_, 2
	octave 4
	note G_, 2
	note B_, 2
	note G_, 2
	octave 5
	note E_, 2
	note D_, 2
	note C_, 2
	note D_, 2
	octave 4
	note B_, 2
	note G_, 2
	octave 5
	note C_, 2
	octave 4
	note Fs, 2
	octave 5
	note D_, 2
	octave 4
	note Fs, 2
	octave 5
	note D_, 2
	octave 4
	note Fs, 2
	octave 5
	note D_, 2
	octave 4
	note Fs, 2
	octave 5
	note D_, 2
	octave 4
	note Fs, 2
	octave 5
	note D_, 2
	note C_, 2
	octave 4
	note B_, 2
	note A_, 2
	note G_, 2
	note Fs, 2
	note E_, 2
	sound_loop 0, Music_Celadon_Ch3.mainloop


@ GBS entry points: switch the m4a track to GBS, then jump to the channel data.
gbs_Music_Celadon_Ch1:
	gbs_switch 0
	sound_jump Music_Celadon_Ch1
gbs_Music_Celadon_Ch2:
	gbs_switch 1
	sound_jump Music_Celadon_Ch2
gbs_Music_Celadon_Ch3:
	gbs_switch 2
	sound_jump Music_Celadon_Ch3

	.align 2
gbs_Music_Celadon:
	channel_count 3
	channel 1, Music_Celadon_Ch1
	channel 2, Music_Celadon_Ch2
	channel 3, Music_Celadon_Ch3
