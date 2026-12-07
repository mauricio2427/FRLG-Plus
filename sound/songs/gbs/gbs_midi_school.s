	.include "asm/macros/asm.inc"
	.include "asm/macros/gbs.inc"

@ Converted from school.asm (converted with tools/midi2asm from sound/songs/midi/mus_school.mid)
@ mus_school.mid
@ Converted with tools/midi2asm (Midi2ASM by TriteHexagon, ported to Python)

	.section .rodata
	.global gbs_Music_SchoolGB

Music_SchoolGB_Ch1:
	tempo 164
	volume 7, 7
	duty_cycle 2
	note_type 12, 10, 7
Music_SchoolGB_Ch1.loop:
	rest 16
	rest 14
	volume_envelope 7, 7
	octave 4
	note Fs, 1
	note G_, 1
	note A_, 1
	rest 1
	note A_, 1
	rest 1
	note A_, 1
	note G_, 1
	note Fs, 1
	note G_, 1
	note A_, 4
	octave 5
	note D_, 1
	rest 1
	octave 4
	note E_, 1
	note Fs, 1
	note G_, 1
	rest 1
	note G_, 1
	rest 1
	note G_, 1
	note Fs, 1
	note E_, 1
	note Fs, 1
	note G_, 4
	octave 5
	note Cs, 1
	rest 1
	octave 4
	note D_, 1
	note E_, 1
	note Fs, 1
	rest 1
	note Fs, 1
	rest 1
	note Fs, 1
	note E_, 1
	note D_, 1
	note E_, 1
	note Fs, 1
	rest 1
	note B_, 1
	rest 1
	octave 5
	note D_, 1
	rest 1
	octave 4
	note B_, 1
	rest 1
	note G_, 1
	rest 3
	octave 3
	note B_, 1
	rest 1
	octave 4
	note D_, 1
	rest 1
	note Cs, 1
	rest 1
	note D_, 1
	rest 1
	note E_, 1
	rest 1
	note Fs, 1
	note G_, 1
	note A_, 1
	rest 1
	note A_, 1
	rest 1
	note B_, 1
	note A_, 1
	note Fs, 1
	note G_, 1
	note A_, 4
	octave 5
	note D_, 1
	rest 1
	octave 4
	note E_, 1
	note Fs, 1
	note G_, 1
	rest 1
	note G_, 1
	rest 1
	note A_, 1
	note G_, 1
	note E_, 1
	note Fs, 1
	note G_, 4
	octave 5
	note Cs, 1
	rest 1
	octave 4
	note D_, 1
	note E_, 1
	note Fs, 1
	rest 1
	note Fs, 1
	rest 1
	note G_, 1
	note Fs, 1
	note D_, 1
	note E_, 1
	note Fs, 1
	rest 1
	note B_, 1
	rest 1
	octave 5
	note Cs, 1
	rest 1
	note D_, 1
	rest 1
	note E_, 1
	rest 1
	octave 4
	note B_, 1
	rest 1
	note B_, 1
	octave 5
	note D_, 1
	note D_, 1
	octave 4
	note B_, 1
	octave 5
	note Cs, 1
	rest 1
	note D_, 1
	rest 1
	note E_, 1
	rest 5
	octave 4
	note B_, 2
	octave 5
	note Cs, 1
	rest 1
	note D_, 1
	rest 1
	note Cs, 1
	rest 1
	octave 4
	note B_, 1
	rest 1
	note A_, 1
	rest 1
	note Gs, 1
	rest 1
	note A_, 1
	rest 3
	note B_, 1
	rest 1
	note E_, 1
	note B_, 1
	octave 5
	note Cs, 8
	rest 2
	octave 4
	note B_, 2
	octave 5
	note Cs, 1
	rest 1
	note D_, 1
	rest 1
	note E_, 1
	rest 1
	octave 4
	note B_, 1
	rest 1
	octave 5
	note Cs, 1
	rest 1
	note D_, 1
	rest 1
	note Cs, 1
	rest 3
	octave 4
	note B_, 1
	rest 1
	octave 5
	note D_, 1
	octave 4
	note B_, 1
	note A_, 8
	rest 2
	note B_, 2
	octave 5
	note Cs, 1
	rest 1
	note D_, 1
	rest 1
	note Cs, 1
	rest 1
	note Cs, 1
	octave 4
	note B_, 1
	note A_, 1
	rest 1
	note Gs, 1
	rest 1
	note A_, 1
	note E_, 1
	note A_, 1
	note B_, 1
	octave 5
	note Cs, 1
	octave 4
	note A_, 1
	octave 5
	note Cs, 1
	note D_, 1
	note E_, 8
	rest 2
	octave 4
	note B_, 2
	octave 5
	note Cs, 1
	rest 1
	note D_, 1
	rest 1
	note E_, 1
	rest 1
	note E_, 1
	note D_, 1
	note Cs, 1
	rest 1
	octave 4
	note B_, 1
	rest 1
	octave 5
	note Cs, 1
	rest 1
	octave 4
	note A_, 1
	rest 1
	note A_, 1
	note Gs, 1
	note A_, 1
	note B_, 1
	octave 5
	note Cs, 1
	octave 4
	note B_, 1
	octave 5
	note Cs, 1
	note D_, 1
	note E_, 3
	rest 1
	sound_loop 0, Music_SchoolGB_Ch1.loop
Music_SchoolGB_Ch2:
	duty_cycle 1
	note_type 12, 10, 7
Music_SchoolGB_Ch2.loop:
	rest 2
	volume_envelope 7, 7
	octave 3
	note Fs, 1
	rest 3
	note Fs, 1
	rest 3
	note Fs, 1
	rest 3
	note Fs, 1
	rest 3
	note Fs, 1
	rest 3
	note Fs, 1
	rest 3
	note Fs, 1
	rest 3
	note Fs, 1
	rest 3
	note Fs, 1
	rest 3
	note Fs, 1
	rest 3
	note Fs, 1
	rest 3
	note Fs, 1
	rest 3
	note G_, 1
	rest 3
	note G_, 1
	rest 3
	note G_, 1
	rest 3
	note G_, 1
	rest 3
	note Fs, 1
	rest 3
	note Fs, 1
	rest 3
	note Fs, 1
	rest 3
	note Fs, 1
	rest 3
	note G_, 1
	rest 3
	note G_, 1
	rest 3
	note A_, 1
	rest 3
	note A_, 1
	rest 3
	note Fs, 1
	rest 3
	note Fs, 1
	rest 3
	note Fs, 1
	rest 3
	note Fs, 1
	rest 3
	note G_, 1
	rest 3
	note G_, 1
	rest 3
	note G_, 1
	rest 3
	note G_, 1
	rest 3
	note Fs, 1
	rest 3
	note Fs, 1
	rest 3
	note Fs, 1
	rest 3
	note Fs, 1
	rest 3
	note G_, 1
	rest 3
	note G_, 1
	rest 3
	note A_, 1
	rest 3
	note A_, 1
	rest 3
	octave 4
	note D_, 1
	rest 3
	note D_, 1
	rest 3
	note D_, 1
	rest 3
	note D_, 1
	rest 3
	note Cs, 1
	rest 3
	note Cs, 1
	rest 3
	note Cs, 1
	rest 3
	note Cs, 1
	rest 3
	octave 3
	note B_, 1
	rest 3
	note B_, 1
	rest 3
	note B_, 1
	rest 3
	note B_, 1
	rest 3
	octave 4
	note Cs, 1
	rest 3
	note Cs, 1
	rest 3
	note Cs, 1
	rest 3
	note Cs, 1
	rest 3
	note D_, 1
	rest 3
	note D_, 1
	rest 3
	note D_, 1
	rest 3
	note D_, 1
	rest 3
	note Cs, 1
	rest 3
	note Cs, 1
	rest 3
	note Cs, 1
	rest 3
	note Cs, 1
	rest 3
	octave 3
	note B_, 1
	rest 3
	note B_, 1
	rest 3
	note B_, 1
	rest 3
	note B_, 1
	rest 3
	octave 4
	note Cs, 1
	rest 3
	note Cs, 1
	rest 3
	note Cs, 1
	rest 1
	octave 3
	note A_, 3
	rest 1
	sound_loop 0, Music_SchoolGB_Ch2.loop
Music_SchoolGB_Ch3:
	note_type 12, 2, 0
Music_SchoolGB_Ch3.loop:
	volume_envelope 2, 0
	octave 3
	note D_, 1
	rest 1
	note A_, 1
	rest 1
	octave 2
	note A_, 1
	rest 1
	octave 3
	note A_, 1
	rest 1
	octave 2
	note B_, 1
	rest 1
	octave 3
	note A_, 1
	rest 1
	note Cs, 1
	rest 1
	note A_, 1
	rest 1
	note D_, 1
	rest 1
	note A_, 1
	rest 1
	octave 2
	note A_, 1
	rest 1
	octave 3
	note A_, 1
	rest 1
	octave 2
	note B_, 1
	rest 1
	octave 3
	note A_, 1
	rest 1
	note Cs, 1
	rest 1
	note A_, 1
	rest 1
	note D_, 1
	rest 1
	note A_, 1
	rest 1
	octave 2
	note A_, 1
	rest 1
	octave 3
	note A_, 1
	rest 1
	octave 2
	note B_, 1
	rest 1
	octave 3
	note A_, 1
	rest 1
	note Cs, 1
	rest 1
	note A_, 1
	rest 1
	note E_, 1
	rest 1
	note B_, 1
	rest 1
	octave 2
	note B_, 1
	rest 1
	octave 3
	note B_, 1
	rest 1
	note Cs, 1
	rest 1
	octave 4
	note Cs, 1
	rest 1
	octave 2
	note A_, 1
	rest 1
	octave 4
	note Cs, 1
	rest 1
	octave 2
	note B_, 1
	rest 1
	octave 3
	note B_, 1
	rest 1
	octave 2
	note As, 1
	rest 1
	octave 3
	note B_, 1
	rest 1
	octave 2
	note A_, 1
	rest 1
	octave 3
	note B_, 1
	rest 1
	octave 2
	note Gs, 1
	rest 1
	octave 3
	note B_, 1
	rest 1
	octave 2
	note G_, 1
	rest 1
	octave 3
	note B_, 1
	rest 1
	octave 2
	note G_, 1
	rest 1
	octave 3
	note B_, 1
	rest 1
	octave 2
	note A_, 1
	rest 1
	octave 4
	note Cs, 1
	rest 1
	octave 2
	note A_, 1
	rest 1
	octave 4
	note Cs, 1
	rest 1
	octave 3
	note D_, 1
	rest 1
	note A_, 1
	rest 1
	octave 2
	note A_, 1
	rest 1
	octave 3
	note A_, 1
	rest 1
	octave 2
	note B_, 1
	rest 1
	octave 3
	note A_, 1
	rest 1
	note Cs, 1
	rest 1
	note A_, 1
	rest 1
	note E_, 1
	rest 1
	note B_, 1
	rest 1
	octave 2
	note B_, 1
	rest 1
	octave 3
	note B_, 1
	rest 1
	note Cs, 1
	rest 1
	octave 4
	note Cs, 1
	rest 1
	octave 2
	note A_, 1
	rest 1
	octave 4
	note Cs, 1
	rest 1
	octave 2
	note B_, 1
	rest 1
	octave 3
	note B_, 1
	rest 1
	octave 2
	note As, 1
	rest 1
	octave 3
	note B_, 1
	rest 1
	octave 2
	note A_, 1
	rest 1
	octave 3
	note B_, 1
	rest 1
	octave 2
	note Gs, 1
	rest 1
	octave 3
	note B_, 1
	rest 1
	octave 2
	note G_, 1
	rest 1
	octave 3
	note B_, 1
	rest 1
	octave 2
	note G_, 1
	rest 1
	octave 3
	note B_, 1
	rest 1
	octave 2
	note A_, 1
	rest 1
	octave 4
	note Cs, 1
	rest 1
	octave 2
	note A_, 1
	rest 1
	octave 4
	note Cs, 1
	rest 1
	octave 3
	note G_, 1
	rest 1
	octave 4
	note B_, 1
	rest 1
	octave 3
	note D_, 1
	rest 1
	octave 4
	note B_, 1
	rest 1
	octave 3
	note G_, 1
	rest 1
	octave 4
	note B_, 1
	rest 1
	octave 3
	note D_, 1
	rest 1
	octave 4
	note B_, 1
	rest 1
	octave 3
	note A_, 1
	rest 1
	octave 4
	note E_, 1
	rest 1
	octave 3
	note E_, 1
	rest 1
	octave 4
	note E_, 1
	rest 1
	octave 3
	note A_, 1
	rest 1
	octave 4
	note E_, 1
	rest 1
	octave 3
	note A_, 1
	rest 1
	note Gs, 1
	rest 1
	note G_, 1
	rest 1
	octave 4
	note G_, 1
	rest 1
	octave 3
	note E_, 1
	rest 1
	octave 4
	note G_, 1
	rest 1
	octave 3
	note G_, 1
	rest 1
	note Fs, 1
	rest 1
	note G_, 1
	rest 1
	note Gs, 1
	rest 1
	note A_, 1
	rest 1
	octave 4
	note A_, 1
	rest 1
	octave 3
	note E_, 1
	rest 1
	octave 4
	note A_, 1
	rest 1
	octave 3
	note A_, 1
	rest 1
	octave 4
	note A_, 1
	rest 1
	octave 3
	note E_, 1
	rest 1
	octave 4
	note A_, 1
	rest 1
	octave 3
	note G_, 1
	rest 1
	octave 4
	note B_, 1
	rest 1
	octave 3
	note D_, 1
	rest 1
	octave 4
	note B_, 1
	rest 1
	octave 3
	note G_, 1
	rest 1
	octave 4
	note B_, 1
	rest 1
	octave 3
	note D_, 1
	rest 1
	octave 4
	note B_, 1
	rest 1
	octave 3
	note A_, 1
	rest 1
	octave 4
	note E_, 1
	rest 1
	octave 3
	note E_, 1
	rest 1
	octave 4
	note E_, 1
	rest 1
	octave 3
	note A_, 1
	rest 1
	octave 4
	note E_, 1
	rest 1
	octave 3
	note A_, 1
	rest 1
	note Gs, 1
	rest 1
	note G_, 1
	rest 1
	octave 4
	note G_, 1
	rest 1
	octave 3
	note E_, 1
	rest 1
	octave 4
	note G_, 1
	rest 1
	octave 3
	note G_, 1
	rest 1
	note Fs, 1
	rest 1
	note G_, 1
	rest 1
	note Gs, 1
	rest 1
	note A_, 1
	rest 3
	note E_, 1
	rest 3
	note A_, 1
	rest 3
	octave 2
	note A_, 2
	octave 3
	note Cs, 2
	sound_loop 0, Music_SchoolGB_Ch3.loop

@ GBS entry points: switch the m4a track to GBS, then jump to the channel data.
gbs_Music_SchoolGB_Ch1:
	gbs_switch 0
	sound_jump Music_SchoolGB_Ch1
gbs_Music_SchoolGB_Ch2:
	gbs_switch 1
	sound_jump Music_SchoolGB_Ch2
gbs_Music_SchoolGB_Ch3:
	gbs_switch 2
	sound_jump Music_SchoolGB_Ch3

	.align 2
gbs_Music_SchoolGB:
	channel_count 3
	channel 1, Music_SchoolGB_Ch1
	channel 2, Music_SchoolGB_Ch2
	channel 3, Music_SchoolGB_Ch3
