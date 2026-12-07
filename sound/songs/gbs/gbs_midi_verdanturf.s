	.include "asm/macros/asm.inc"
	.include "asm/macros/gbs.inc"

@ Converted from verdanturf.asm (converted from the game's MIDI with tools/midi2asm (Midi2ASM by TriteHexagon))
@ mus_verdanturf.mid
@ Converted with tools/midi2asm (Midi2ASM by TriteHexagon, ported to Python)

	.section .rodata
	.global gbs_Music_VerdanturfTownGB

Music_VerdanturfTownGB_Ch1:
	tempo 227
	volume 7, 7
	duty_cycle 2
	note_type 12, 10, 7
	rest 3
Music_VerdanturfTownGB_Ch1.loop:
	rest 16
	rest 16
	rest 16
	rest 6
	volume_envelope 7, 7
	octave 3
	note G_, 2
	note A_, 1
	rest 1
	note B_, 1
	volume_envelope 8, 7
	octave 5
	note Ds, 1
	volume_envelope 10, 7
	note D_, 1
	note Cs, 1
	note D_, 1
	volume_envelope 9, 7
	note E_, 1
	volume_envelope 3, 7
	note F_, 1
	volume_envelope 6, 7
	note Fs, 5
	volume_envelope 10, 7
	note G_, 1
	note Fs, 1
	volume_envelope 6, 7
	note E_, 6
	volume_envelope 10, 7
	note Fs, 1
	volume_envelope 7, 7
	note Ds, 1
	volume_envelope 10, 7
	note D_, 1
	volume_envelope 11, 7
	note Cs, 1
	volume_envelope 10, 7
	octave 4
	note B_, 1
	octave 5
	note Cs, 1
	note D_, 1
	volume_envelope 8, 7
	note C_, 1
	volume_envelope 11, 7
	octave 4
	note B_, 3
	volume_envelope 7, 7
	note As, 1
	note B_, 1
	octave 5
	note Cs, 1
	volume_envelope 8, 7
	note D_, 1
	note E_, 1
	note Fs, 1
	volume_envelope 9, 7
	note D_, 1
	volume_envelope 6, 7
	note B_, 3
	volume_envelope 10, 7
	note D_, 9
	rest 2
	note Fs, 2
	note E_, 2
	note E_, 1
	volume_envelope 8, 7
	note D_, 1
	volume_envelope 9, 7
	note Cs, 2
	volume_envelope 10, 7
	octave 4
	note B_, 2
	volume_envelope 9, 7
	octave 5
	note Cs, 2
	note D_, 2
	volume_envelope 6, 7
	note E_, 4
	octave 4
	note B_, 2
	octave 3
	note G_, 2
	octave 4
	note D_, 2
	note B_, 2
	rest 2
	octave 3
	note G_, 2
	octave 4
	note E_, 2
	octave 5
	note Cs, 2
	rest 2
	octave 3
	note Fs, 2
	octave 4
	note Cs, 2
	note A_, 2
	note B_, 2
	note B_, 1
	note A_, 1
	note G_, 2
	note Fs, 2
	rest 2
	octave 3
	note G_, 2
	octave 4
	note D_, 2
	note G_, 2
	note A_, 2
	note A_, 1
	note G_, 1
	note Fs, 2
	note Cs, 2
	octave 3
	note B_, 2
	octave 4
	note Fs, 2
	note B_, 2
	note Fs, 2
	octave 5
	note D_, 2
	octave 4
	note Fs, 2
	octave 5
	note Fs, 2
	octave 4
	note Fs, 2
	note B_, 2
	octave 3
	note G_, 2
	octave 4
	note D_, 2
	note B_, 2
	rest 2
	octave 3
	note G_, 2
	octave 4
	note E_, 2
	octave 5
	note Cs, 2
	rest 2
	octave 3
	note Fs, 2
	octave 4
	note Cs, 2
	note A_, 2
	note B_, 2
	note B_, 1
	note A_, 1
	note G_, 2
	note Fs, 2
	note E_, 1
	note G_, 1
	note B_, 1
	octave 5
	note D_, 1
	note D_, 1
	volume_envelope 5, 7
	note D_, 1
	note D_, 1
	volume_envelope 4, 7
	note D_, 1
	volume_envelope 3, 7
	note D_, 1
	volume_envelope 2, 7
	note D_, 1
	volume_envelope 1, 7
	note D_, 1
	note D_, 1
	note D_, 1
	volume_envelope 2, 7
	note D_, 1
	volume_envelope 3, 7
	note D_, 1
	volume_envelope 4, 7
	note D_, 1
	volume_envelope 7, 7
	octave 4
	note A_, 1
	octave 5
	note D_, 1
	note E_, 1
	note G_, 1
	volume_envelope 6, 7
	note G_, 1
	volume_envelope 5, 7
	note G_, 1
	note G_, 1
	volume_envelope 4, 7
	note G_, 1
	volume_envelope 3, 7
	note G_, 1
	volume_envelope 2, 7
	note G_, 1
	volume_envelope 1, 7
	note G_, 1
	note G_, 1
	note G_, 1
	note G_, 1
	rest 2
	sound_loop 0, Music_VerdanturfTownGB_Ch1.loop
Music_VerdanturfTownGB_Ch2:
	duty_cycle 1
	note_type 12, 10, 7
	rest 2
	volume_envelope 1, 7
	octave 3
	note A_, 1
Music_VerdanturfTownGB_Ch2.loop:
	volume_envelope 1, 7
	octave 4
	note D_, 1
	volume_envelope 2, 7
	note E_, 1
	note Fs, 6
	volume_envelope 1, 7
	note G_, 2
	volume_envelope 2, 7
	note E_, 6
	volume_envelope 1, 7
	note Fs, 2
	note Cs, 6
	note D_, 2
	octave 3
	note B_, 2
	octave 4
	note Cs, 1
	rest 1
	volume_envelope 2, 7
	note D_, 1
	note Cs, 1
	note D_, 1
	note E_, 1
	volume_envelope 1, 7
	note B_, 3
	note D_, 7
	rest 4
	volume_envelope 2, 7
	note Fs, 2
	note E_, 2
	volume_envelope 1, 7
	note E_, 1
	volume_envelope 2, 7
	note D_, 1
	note Cs, 2
	rest 16
	rest 16
	rest 16
	rest 16
	rest 4
	volume_envelope 3, 7
	octave 3
	note D_, 2
	note E_, 2
	volume_envelope 1, 7
	octave 4
	note D_, 6
	volume_envelope 2, 7
	octave 3
	note B_, 2
	volume_envelope 1, 7
	note G_, 4
	volume_envelope 2, 7
	note A_, 2
	octave 4
	note Cs, 2
	volume_envelope 1, 7
	note E_, 6
	volume_envelope 2, 7
	note Cs, 2
	volume_envelope 1, 7
	octave 3
	note Fs, 4
	volume_envelope 2, 7
	note G_, 2
	note A_, 2
	volume_envelope 1, 7
	note B_, 8
	volume_envelope 2, 7
	octave 4
	note Cs, 2
	note Cs, 1
	octave 3
	note B_, 1
	note A_, 2
	note E_, 2
	volume_envelope 1, 7
	note B_, 6
	volume_envelope 2, 7
	note Fs, 2
	octave 4
	note D_, 4
	rest 1
	note C_, 1
	octave 3
	note B_, 1
	note A_, 1
	volume_envelope 1, 7
	octave 4
	note D_, 6
	rest 1
	volume_envelope 2, 7
	note D_, 1
	note E_, 2
	note Fs, 2
	note G_, 2
	note E_, 1
	note Cs, 7
	octave 3
	note A_, 2
	octave 4
	note Fs, 2
	note Fs, 1
	note E_, 1
	octave 3
	note B_, 2
	volume_envelope 1, 7
	note A_, 5
	volume_envelope 2, 7
	note B_, 1
	rest 2
	volume_envelope 1, 7
	note G_, 6
	volume_envelope 2, 7
	note D_, 2
	note G_, 2
	note A_, 3
	octave 4
	note E_, 1
	rest 2
	volume_envelope 1, 7
	note E_, 6
	rest 4
	sound_loop 0, Music_VerdanturfTownGB_Ch2.loop
Music_VerdanturfTownGB_Ch3:
	note_type 12, 2, 0
	rest 3
Music_VerdanturfTownGB_Ch3.loop:
	rest 16
	rest 16
	rest 16
	rest 16
	rest 16
	rest 16
	rest 16
	rest 14
	volume_envelope 1, 0
	octave 2
	note E_, 1
	note Fs, 1
	note G_, 2
	rest 4
	note D_, 1
	rest 1
	octave 3
	note Cs, 1
	rest 1
	note Cs, 2
	rest 1
	octave 2
	note E_, 1
	note G_, 2
	note Fs, 2
	rest 4
	note Cs, 1
	rest 1
	note B_, 1
	rest 1
	note A_, 2
	rest 1
	note D_, 1
	note Fs, 1
	note D_, 1
	note G_, 2
	rest 4
	note D_, 1
	rest 1
	note A_, 1
	rest 1
	note A_, 3
	note E_, 1
	note As, 2
	note B_, 2
	rest 4
	note Fs, 1
	rest 1
	octave 3
	note D_, 1
	rest 1
	note Cs, 2
	octave 2
	note D_, 1
	note B_, 1
	note Fs, 2
	note G_, 2
	rest 4
	note D_, 1
	rest 1
	octave 3
	note Cs, 1
	rest 1
	note Cs, 2
	rest 1
	octave 2
	note E_, 1
	note G_, 2
	note Fs, 2
	rest 4
	note Cs, 1
	rest 1
	note B_, 1
	rest 1
	note A_, 2
	rest 1
	note Fs, 1
	note A_, 1
	note Cs, 1
	note E_, 3
	note B_, 1
	rest 2
	octave 3
	note D_, 2
	rest 1
	note G_, 1
	note D_, 2
	octave 2
	note G_, 1
	rest 1
	note B_, 2
	note A_, 3
	octave 3
	note D_, 1
	rest 2
	note E_, 6
	rest 4
	sound_loop 0, Music_VerdanturfTownGB_Ch3.loop

@ GBS entry points: switch the m4a track to GBS, then jump to the channel data.
gbs_Music_VerdanturfTownGB_Ch1:
	gbs_switch 0
	sound_jump Music_VerdanturfTownGB_Ch1
gbs_Music_VerdanturfTownGB_Ch2:
	gbs_switch 1
	sound_jump Music_VerdanturfTownGB_Ch2
gbs_Music_VerdanturfTownGB_Ch3:
	gbs_switch 2
	sound_jump Music_VerdanturfTownGB_Ch3

	.align 2
gbs_Music_VerdanturfTownGB:
	channel_count 3
	channel 1, Music_VerdanturfTownGB_Ch1
	channel 2, Music_VerdanturfTownGB_Ch2
	channel 3, Music_VerdanturfTownGB_Ch3
