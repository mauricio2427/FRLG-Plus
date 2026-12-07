	.include "asm/macros/asm.inc"
	.include "asm/macros/gbs.inc"

@ Converted from pret/pokered audio/music/oakslab.asm

	.section .rodata
	.global gbs_Music_OaksLab

Music_OaksLab_Ch1:
	tempo 140
	volume 7, 7
	duty_cycle 3
	vibrato 16, 1, 2
	pitch_offset 1
	note_type 12, 11, 3
	octave 2
	note B_, 1
	octave 3
	note Cs, 1
	note D_, 1
	note E_, 1
	note Fs, 1
	note Gs, 1
	note A_, 1
	note B_, 1
Music_OaksLab_Ch1.mainloop:
	octave 4
	note Cs, 4
	octave 3
	note B_, 2
	octave 4
	note Cs, 2
	octave 3
	note A_, 4
	note Gs, 2
	note A_, 2
	note B_, 1
	rest 3
	note A_, 6
	note Gs, 1
	note B_, 1
	octave 4
	note Cs, 4
	octave 3
	note A_, 4
	note Gs, 2
	note A_, 2
	note Fs, 4
	note E_, 2
	note Fs, 2
	note Gs, 1
	rest 3
	note Fs, 8
	note E_, 4
	note A_, 6
	note E_, 1
	note A_, 1
	octave 4
	note D_, 8
	note Cs, 6
	octave 3
	note A_, 1
	octave 4
	note Cs, 1
	note E_, 8
	note D_, 4
	note Cs, 4
	octave 3
	note B_, 4
	note A_, 4
	note Gs, 1
	rest 3
	note E_, 4
	note Fs, 4
	note Gs, 4
	sound_loop 0, Music_OaksLab_Ch1.mainloop

Music_OaksLab_Ch2:
	duty_cycle 3
	vibrato 10, 2, 5
	note_type 12, 12, 4
	octave 3
	note Gs, 1
	note A_, 1
	note B_, 1
	octave 4
	note Cs, 1
	note D_, 1
	note E_, 1
	note Fs, 1
	note Gs, 1
Music_OaksLab_Ch2.mainloop:
	note A_, 6
	note Gs, 1
	note Fs, 1
	note E_, 6
	note Ds, 1
	note E_, 1
	note Fs, 1
	rest 3
	note E_, 8
	note E_, 4
	note Fs, 6
	note E_, 1
	note D_, 1
	note Cs, 6
	octave 3
	note B_, 1
	octave 4
	note Cs, 1
	note D_, 1
	rest 3
	note Cs, 8
	note Cs, 4
	note D_, 6
	octave 3
	note A_, 1
	octave 4
	note D_, 1
	note Fs, 8
	note E_, 6
	note Cs, 1
	note E_, 1
	note A_, 8
	note Gs, 4
	note A_, 2
	note Gs, 2
	note Fs, 4
	note Gs, 2
	note Fs, 2
	note E_, 1
	rest 1
	octave 3
	note Gs, 1
	rest 1
	note A_, 1
	rest 1
	note B_, 1
	rest 1
	octave 4
	note Cs, 1
	rest 1
	note D_, 1
	rest 1
	note E_, 1
	rest 1
	note Fs, 1
	rest 1
	sound_loop 0, Music_OaksLab_Ch2.mainloop

Music_OaksLab_Ch3:
	note_type 12, 1, 1
	rest 2
	octave 4
	note Gs, 1
	rest 1
	note Fs, 1
	rest 1
	note E_, 1
	rest 1
Music_OaksLab_Ch3.mainloop:
	note Cs, 1
	rest 1
	note A_, 1
	rest 3
	note A_, 1
	rest 3
	note A_, 1
	rest 1
	note E_, 1
	rest 1
	note A_, 1
	rest 1
	note Cs, 1
	rest 1
	note A_, 1
	rest 3
	note A_, 1
	rest 3
	note A_, 1
	rest 1
	note E_, 1
	rest 1
	note A_, 1
	rest 1
	octave 3
	note A_, 1
	rest 1
	octave 4
	note Fs, 1
	rest 3
	note Fs, 1
	rest 3
	note Fs, 1
	rest 1
	note Cs, 1
	rest 1
	note Fs, 1
	rest 1
	octave 3
	note A_, 1
	rest 1
	octave 4
	note Fs, 1
	rest 3
	note Fs, 1
	rest 3
	note Fs, 1
	rest 1
	note Cs, 1
	rest 1
	note Fs, 1
	rest 1
	note D_, 1
	rest 1
	note Fs, 1
	rest 3
	note Fs, 1
	rest 3
	note Fs, 1
	rest 1
	note D_, 1
	rest 1
	note Fs, 1
	rest 1
	note E_, 1
	rest 1
	note A_, 1
	rest 3
	note A_, 1
	rest 3
	note A_, 1
	rest 1
	note E_, 1
	rest 1
	note A_, 1
	rest 1
	octave 3
	note B_, 1
	rest 1
	octave 4
	note Gs, 1
	rest 3
	note Gs, 1
	rest 1
	note D_, 1
	rest 1
	note Fs, 1
	rest 3
	note Fs, 1
	rest 1
	note E_, 1
	rest 5
	note Gs, 1
	rest 3
	note Fs, 1
	rest 3
	note E_, 1
	rest 1
	note Cs, 1
	rest 1
	note A_, 1
	rest 1
	note Cs, 1
	rest 1
	note A_, 1
	rest 1
	note Cs, 1
	rest 1
	note A_, 1
	rest 1
	note E_, 1
	rest 1
	note A_, 1
	rest 1
	note Cs, 1
	rest 1
	note A_, 1
	rest 1
	note Cs, 1
	rest 1
	note A_, 1
	rest 1
	note Cs, 1
	rest 1
	note A_, 1
	rest 1
	note Cs, 1
	rest 1
	note A_, 1
	rest 1
	octave 3
	note A_, 1
	rest 1
	octave 4
	note Fs, 1
	rest 1
	octave 3
	note A_, 1
	rest 1
	octave 4
	note Fs, 1
	rest 1
	octave 3
	note A_, 1
	rest 1
	octave 4
	note Fs, 1
	rest 1
	note Cs, 1
	rest 1
	note Fs, 1
	rest 1
	octave 3
	note A_, 1
	rest 1
	octave 4
	note Fs, 1
	rest 1
	octave 3
	note A_, 1
	rest 1
	octave 4
	note Fs, 1
	rest 1
	octave 3
	note A_, 1
	rest 1
	octave 4
	note Fs, 1
	rest 1
	note Cs, 1
	rest 1
	note Fs, 1
	rest 1
	note D_, 1
	rest 1
	note Fs, 1
	rest 1
	note D_, 1
	rest 1
	note Fs, 1
	rest 1
	note D_, 1
	rest 1
	note Fs, 1
	rest 1
	note D_, 1
	rest 1
	note Fs, 1
	rest 1
	note E_, 1
	rest 1
	note A_, 1
	rest 1
	note E_, 1
	rest 1
	note A_, 1
	rest 1
	note E_, 1
	rest 1
	note A_, 1
	rest 1
	note E_, 1
	rest 1
	note A_, 1
	rest 1
	octave 3
	note B_, 1
	rest 1
	octave 4
	note Gs, 1
	rest 1
	octave 3
	note B_, 1
	rest 1
	octave 4
	note Gs, 1
	rest 1
	note D_, 1
	rest 1
	note Fs, 1
	rest 1
	note D_, 1
	rest 1
	note Fs, 1
	rest 1
	note E_, 1
	rest 3
	note Gs, 1
	rest 3
	note Fs, 1
	rest 3
	note E_, 1
	rest 3
	sound_loop 0, Music_OaksLab_Ch3.mainloop


@ GBS entry points: switch the m4a track to GBS, then jump to the channel data.
gbs_Music_OaksLab_Ch1:
	gbs_switch 0
	sound_jump Music_OaksLab_Ch1
gbs_Music_OaksLab_Ch2:
	gbs_switch 1
	sound_jump Music_OaksLab_Ch2
gbs_Music_OaksLab_Ch3:
	gbs_switch 2
	sound_jump Music_OaksLab_Ch3

	.align 2
gbs_Music_OaksLab:
	channel_count 3
	channel 1, Music_OaksLab_Ch1
	channel 2, Music_OaksLab_Ch2
	channel 3, Music_OaksLab_Ch3
