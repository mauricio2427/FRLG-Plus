	.include "asm/macros/asm.inc"
	.include "asm/macros/gbs.inc"

@ Converted from route119.asm (Pokemon Prism, Xalusc/POKEPRISM)

	.section .rodata
	.global gbs_Music_Route119

Music_Route119_Ch1:
	tempo 190
	duty_cycle 0
	.byte stereo_panning_cmd, 0xf0
	vibrato 18, 1, 5
	pitch_offset 1
	note_type 6, 2, 2
	octave 2
	note Fs, 1
	note Gs, 1
	volume_envelope 3, 2
	note A_, 1
	note Gs, 1
	volume_envelope 4, 2
	note A_, 1
	note B_, 1
	volume_envelope 5, 2
	note A_, 1
	note B_, 1
	volume_envelope 6, 2
	octave 3
	note Cs, 1
	octave 2
	note B_, 1
	volume_envelope 7, 2
	octave 3
	note Cs, 1
	note D_, 1
	volume_envelope 7, 7
	note E_, 8
	octave 2
	volume_envelope 7, 2
	note A_, 2
	note A_, 2
	note A_, 4
	octave 3
	volume_envelope 7, 5
	note E_, 8
	octave 2
	note A_, 2
	note Gs, 2
	note A_, 2
	octave 3
	note Cs, 2
	note C_, 2
	note Cs, 2
	note B_, 4
	octave 4
	note Cs, 2
	octave 3
	note G_, 2
	octave 4
	note Cs, 2
	octave 3
	note A_, 2
	octave 4
	volume_envelope 8, 2
Music_Route119_Ch1.repeat1:
	note D_, 2
	note Cs, 2
	note Cs, 2
	sound_loop 4, Music_Route119_Ch1.repeat1
	volume_envelope 7, 2
	octave 2
	note A_, 4
	octave 3
	note D_, 2
	volume_envelope 7, 4
	note F_, 6
	octave 2
	volume_envelope 7, 2
	note B_, 4
	octave 3
	note D_, 2
	volume_envelope 7, 4
	note G_, 6
	volume_envelope 7, 2
	note E_, 2
	octave 2
	note A_, 2
	note A_, 2
	note A_, 4
	note A_, 2
	note A_, 2
	note A_, 1
	note A_, 1
	octave 3
	volume_envelope 7, 7
	note E_, 8
	volume_envelope 7, 7
	note G_, 6
	note Fs, 6
	volume_envelope 8, 1
	note Cs, 1
	octave 2
	note B_, 1
	octave 3
	note Cs, 1
	note E_, 1
	note Cs, 1
	note E_, 1
	volume_envelope 9, 2
	note G_, 2
	octave 4
	note Cs, 2
	note A_, 2
	sound_call Music_Route119_Ch1.sub1
	octave 2
	note A_, 1
	note A_, 1
	note A_, 1
	note A_, 1
	octave 3
	note D_, 1
	note D_, 1
	volume_envelope 9, 7
	note F_, 6
	octave 2
	volume_envelope 9, 1
	note B_, 1
	note B_, 1
	note B_, 1
	note B_, 1
	octave 3
	note D_, 1
	note D_, 1
Music_Route119_Ch1.loop:
	duty_cycle 2
	volume_envelope 7, 7
	octave 3
	note G_, 4
	note Fs, 1
	note F_, 1
Music_Route119_Ch1.repeat2:
	note Cs, 2
	note E_, 2
	sound_loop 5, Music_Route119_Ch1.repeat2
	note D_, 2
	sound_call Music_Route119_Ch1.sub2
	sound_call Music_Route119_Ch1.sub2
	octave 2
	note B_, 2
	volume_envelope 10, 2
	octave 3
	note E_, 2
	note A_, 2
	octave 4
	note Cs, 2
	note E_, 2
	note Gs, 2
	note A_, 2
	note B_, 2
	note A_, 2
	note Gs, 2
	note Fs, 2
	note E_, 2
	note D_, 2
	volume_envelope 7, 7
Music_Route119_Ch1.repeat3:
	octave 2
	note Fs, 2
	octave 3
	note Cs, 2
	sound_loop 5, Music_Route119_Ch1.repeat3
	octave 2
	note B_, 2
	note A_, 2
Music_Route119_Ch1.repeat4:
	octave 2
	note Gs, 2
	octave 3
	note E_, 2
	sound_loop 5, Music_Route119_Ch1.repeat4
	note D_, 2
	octave 2
	note B_, 2
Music_Route119_Ch1.repeat5:
	octave 2
	note Fs, 2
	octave 3
	note D_, 2
	sound_loop 5, Music_Route119_Ch1.repeat5
	note Cs, 2
	note D_, 2
	volume_envelope 10, 2
	note Gs, 2
	note B_, 2
	octave 4
	note D_, 2
	note Fs, 1
	note Gs, 1
	note Fs, 1
	note Gs, 1
	note Fs, 1
	note E_, 1
	note D_, 1
	note E_, 1
	note D_, 1
	note E_, 1
	note D_, 1
	octave 3
	note B_, 1
	note Gs, 1
	note B_, 1
	note Gs, 1
	note Fs, 1
	note E_, 1
	note D_, 1
	note A_, 2
	note B_, 2
	note A_, 2
	note Gs, 2
	note A_, 2
	note Gs, 2
	note Fs, 2
	note Gs, 2
	note Fs, 2
	note E_, 2
	note Fs, 2
	note Gs, 2
	note A_, 2
	note D_, 2
	note Fs, 2
	octave 4
	note A_, 2
	octave 3
	note D_, 2
	note Fs, 2
	note A_, 2
	note D_, 2
	note Fs, 2
	octave 4
	note A_, 2
	octave 3
	note D_, 2
	note A_, 2
	octave 4
	note D_, 2
	note E_, 2
	note D_, 2
	note Cs, 2
	note D_, 2
	note Cs, 2
	octave 3
	note B_, 2
	octave 4
	note Cs, 2
	octave 3
	note B_, 2
	note E_, 2
	note A_, 2
	note B_, 2
	octave 4
	note Cs, 2
	sound_call Music_Route119_Ch1.sub3
	octave 4
	note E_, 2
	sound_call Music_Route119_Ch1.sub3
	volume_envelope 10, 4
	note E_, 4
	note Fs, 4
	note Gs, 4
	volume_envelope 10, 2
	note A_, 2
	note B_, 2
	octave 4
	note Cs, 2
	note D_, 2
	note E_, 2
	note F_, 2
	volume_envelope 10, 7
	note Fs, 8
	note F_, 1
	note E_, 1
	note Ds, 1
	note D_, 1
	note Cs, 6
	octave 3
	volume_envelope 10, 2
	note B_, 2
	octave 4
	note Cs, 2
	octave 3
	note B_, 2
	note B_, 2
	octave 4
	note E_, 4
	note E_, 4
	note E_, 4
	note E_, 2
	octave 3
	note B_, 2
	octave 4
	note Cs, 4
	note D_, 2
	note Gs, 2
	note E_, 2
	octave 3
	note B_, 2
	octave 4
	note E_, 2
	note Gs, 2
	note E_, 2
	note A_, 2
	note F_, 2
	note C_, 2
	note F_, 2
	note A_, 2
	note F_, 2
	volume_envelope 11, 1
Music_Route119_Ch1.repeat6:
	note As, 1
	note Fs, 1
	note Cs, 1
	note Fs, 1
	sound_loop 3, Music_Route119_Ch1.repeat6
Music_Route119_Ch1.repeat7:
	note B_, 1
	note G_, 1
	note D_, 1
	note G_, 1
	sound_loop 3, Music_Route119_Ch1.repeat7
	volume_envelope 7, 1
	octave 3
	note A_, 1
	octave 4
	note D_, 1
	note E_, 1
	note D_, 1
	note E_, 1
	note B_, 1
	note E_, 1
	note B_, 1
	octave 5
	note D_, 1
	octave 4
	note A_, 1
	note B_, 1
	octave 5
	note E_, 1
	note B_, 1
	note E_, 1
	note D_, 1
	octave 4
	note A_, 1
	octave 5
	note E_, 1
	note D_, 1
	octave 4
	note A_, 1
	octave 5
	note D_, 1
	octave 4
	note Gs, 1
	note E_, 1
	note Gs, 1
	note D_, 1
	volume_envelope 9, 7
	octave 3
	note Gs, 8
	volume_envelope 9, 2
	note C_, 2
	note C_, 2
	note C_, 4
	volume_envelope 9, 7
	note Gs, 6
	note Ds, 2
	octave 4
	note C_, 8
	octave 3
	volume_envelope 9, 2
	note Ds, 2
	note Ds, 2
	note Ds, 4
	octave 4
	volume_envelope 9, 7
	note C_, 6
	octave 3
	note Ds, 2
	duty_cycle 0
	volume_envelope 10, 3
	octave 4
	note Cs, 4
	note F_, 2
	volume_envelope 10, 0
	note Gs, 6
	volume_envelope 10, 7
	note Gs, 12
	rest 6
	octave 2
	duty_cycle 2
	volume_envelope 7, 2
	note F_, 4
	note Gs, 2
	volume_envelope 7, 7
	note Fs, 6
	note As, 6
	volume_envelope 7, 2
	note Gs, 4
	note As, 2
	octave 3
	volume_envelope 7, 0
	note C_, 4
	volume_envelope 7, 7
	note C_, 8
	volume_envelope 7, 2
	note C_, 4
	note Cs, 2
	volume_envelope 7, 0
	note Ds, 4
	volume_envelope 7, 7
	note Ds, 8
	volume_envelope 7, 2
	note Ds, 2
	note F_, 2
	volume_envelope 7, 7
	note Fs, 8
	volume_envelope 9, 2
	octave 4
Music_Route119_Ch1.repeat8:
	note A_, 2
	octave 3
	note A_, 4
	octave 4
	note A_, 4
	note A_, 2
	sound_loop 2, Music_Route119_Ch1.repeat8
	octave 5
	note Cs, 2
	octave 4
	note E_, 4
	octave 5
	note Cs, 4
	note Cs, 2
	note Cs, 2
	note D_, 2
	note E_, 2
	note E_, 2
	note D_, 2
	note Cs, 2
	note D_, 2
	octave 4
	note Fs, 2
	octave 5
	note D_, 2
	note D_, 4
	note D_, 2
	note D_, 2
	octave 4
	note Fs, 4
	octave 5
	note D_, 4
	note D_, 2
	octave 4
	note G_, 2
	note D_, 2
	octave 3
	note B_, 2
	octave 4
	note Fs, 2
	note D_, 2
	octave 3
	note B_, 2
	octave 4
	note E_, 2
	note C_, 2
	octave 3
	note G_, 2
	octave 4
	note G_, 2
	note E_, 2
	note C_, 2
	duty_cycle 0
	octave 3
	volume_envelope 10, 7
	note Gs, 10
	volume_envelope 10, 2
	note Cs, 2
	note Cs, 2
	note Cs, 1
	note Cs, 1
	volume_envelope 10, 7
	note Gs, 8
	note G_, 6
	note Fs, 6
	note E_, 6
	note Cs, 6
	volume_envelope 9, 3
	sound_call Music_Route119_Ch1.sub1
	volume_envelope 9, 3
	octave 2
	note A_, 2
	note A_, 2
	octave 3
	note D_, 2
	volume_envelope 9, 7
	note F_, 6
	octave 2
	volume_envelope 9, 3
	note B_, 2
	note B_, 2
	octave 3
	note D_, 2
	sound_jump Music_Route119_Ch1.loop
Music_Route119_Ch1.sub1:
	octave 5
	note D_, 2
	note Cs, 2
	note Cs, 2
	note D_, 2
	note Cs, 2
	note Cs, 2
	volume_envelope 9, 1
	note D_, 1
	note Cs, 1
	octave 4
	note B_, 1
	note A_, 1
	note G_, 1
	note F_, 1
	note E_, 1
	note D_, 1
	note Cs, 1
	octave 3
	note B_, 1
	note A_, 1
	note G_, 1
	sound_ret
Music_Route119_Ch1.sub2:
	octave 2
	note B_, 2
Music_Route119_Ch1.subrepeat:
	octave 2
	note A_, 2
	octave 3
	note D_, 2
	sound_loop 5, Music_Route119_Ch1.subrepeat
	note Cs, 2
	sound_ret
Music_Route119_Ch1.sub3:
	octave 3
	note E_, 2
	note A_, 2
	octave 4
	note A_, 2
	octave 3
	note E_, 2
	note A_, 2
	sound_ret
Music_Route119_Ch2:
	duty_cycle 3
	vibrato 18, 1, 5
	pitch_offset 1
	note_type 6, 4, 2
	octave 3
	note Ds, 1
	note E_, 1
	volume_envelope 5, 2
	note Fs, 1
	note E_, 1
	volume_envelope 6, 2
	note Fs, 1
	note Gs, 1
	volume_envelope 7, 2
	note Fs, 1
	note Gs, 1
	volume_envelope 8, 2
	note A_, 1
	note Gs, 1
	volume_envelope 9, 2
	note A_, 1
	note B_, 1
	volume_envelope 10, 7
	octave 4
	note Cs, 8
	octave 3
	volume_envelope 10, 2
	note E_, 2
	note E_, 2
	note E_, 4
	octave 4
	volume_envelope 10, 7
	note Cs, 8
	volume_envelope 10, 5
	note E_, 6
	note D_, 6
	note Cs, 6
	note E_, 6
	volume_envelope 10, 7
	note D_, 10
	octave 3
	note A_, 1
	rest 1
	note A_, 12
	volume_envelope 10, 2
	note F_, 4
	note G_, 2
	volume_envelope 10, 7
	note A_, 6
	volume_envelope 10, 2
	note G_, 4
	note A_, 2
	volume_envelope 10, 7
	note B_, 6
	octave 4
	note Cs, 2
	octave 3
	volume_envelope 10, 2
	note E_, 2
	note E_, 2
	note E_, 4
	note E_, 2
	note E_, 2
	note E_, 1
	note E_, 1
	octave 4
	volume_envelope 10, 7
	note Cs, 8
	volume_envelope 10, 5
	note E_, 6
	note D_, 6
	volume_envelope 10, 3
	note Cs, 4
	volume_envelope 10, 7
	note E_, 8
	note D_, 10
	octave 3
	note A_, 1
	rest 1
	note A_, 12
	volume_envelope 10, 2
	note F_, 2
	note F_, 2
	note G_, 2
	volume_envelope 10, 7
	note A_, 6
	volume_envelope 10, 2
	note G_, 2
	note G_, 2
	note A_, 2
	duty_cycle 0
	volume_envelope 10, 0
	octave 4
	note G_, 4
	note Fs, 1
	note F_, 1
	note E_, 6
	volume_envelope 10, 7
	vibrato 0, 3, 6
	note E_, 10
	vibrato 8, 1, 5
	volume_envelope 10, 2
	note D_, 2
	note Cs, 4
	note E_, 2
Music_Route119_Ch2.loop:
	volume_envelope 10, 7
	vibrato 6, 3, 6
	note D_, 12
	vibrato 8, 1, 5
	octave 3
	note A_, 6
	octave 4
	note D_, 2
	note Cs, 2
	octave 3
	note B_, 2
	octave 4
	volume_envelope 10, 0
	note D_, 6
	volume_envelope 10, 7
	vibrato 6, 3, 6
	note D_, 10
	vibrato 6, 1, 5
	note Cs, 2
	octave 3
	note B_, 2
	note Gs, 2
	note B_, 2
	octave 4
	vibrato 6, 3, 6
	note Cs, 12
	vibrato 6, 1, 5
	note E_, 6
	volume_envelope 8, 7
	octave 3
	note A_, 2
	volume_envelope 9, 7
	note B_, 2
	octave 4
	volume_envelope 10, 7
	note C_, 2
	volume_envelope 10, 0
	note Cs, 6
	vibrato 6, 3, 6
	volume_envelope 10, 7
	note Cs, 10
	vibrato 6, 1, 5
	octave 3
	volume_envelope 10, 2
	note B_, 2
	note A_, 4
	octave 4
	note Cs, 2
	octave 3
	volume_envelope 10, 7
	vibrato 6, 3, 6
	note B_, 12
	vibrato 6, 1, 5
	note Fs, 6
	note Gs, 6
	volume_envelope 10, 2
	note Gs, 2
	note A_, 4
	note A_, 4
	note A_, 4
	note A_, 2
	note D_, 2
	volume_envelope 10, 7
	note Gs, 4
	note A_, 2
	octave 4
	volume_envelope 10, 0
	note E_, 6
	vibrato 0, 4, 6
	volume_envelope 10, 7
	note E_, 12
	volume_envelope 11, 7
	vibrato 18, 1, 5
	note E_, 2
	note D_, 2
	note Cs, 2
	volume_envelope 11, 2
	note E_, 16
	note D_, 2
	note Cs, 4
	note E_, 2
	volume_envelope 11, 7
	note D_, 12
	octave 3
	note A_, 6
	note E_, 2
	note A_, 2
	octave 4
	note Cs, 2
	volume_envelope 11, 2
	note D_, 16
	note Cs, 2
	octave 3
	note B_, 4
	octave 4
	note D_, 2
	volume_envelope 11, 7
	note Cs, 12
	note E_, 2
	octave 3
	note E_, 2
	note A_, 2
	note B_, 4
	note B_, 2
	note A_, 4
	note B_, 4
	octave 4
	note Cs, 4
	volume_envelope 11, 4
	note D_, 2
	note E_, 2
	note Fs, 2
	note Gs, 2
	note A_, 2
	note As, 2
	volume_envelope 11, 7
	note B_, 8
	note As, 1
	note A_, 1
	note Gs, 1
	note G_, 1
	note Fs, 6
	note Gs, 6
	volume_envelope 11, 2
	note A_, 2
	note A_, 4
	note A_, 4
	note A_, 4
	note A_, 2
	note Fs, 2
	volume_envelope 11, 7
	note Gs, 4
	note A_, 2
	note B_, 12
	octave 5
	note C_, 12
	volume_envelope 11, 2
	note Cs, 2
	note Cs, 4
	note Cs, 4
	note Cs, 1
	note Cs, 1
	note D_, 2
	note D_, 4
	note D_, 4
	note D_, 1
	note D_, 1
	octave 3
	volume_envelope 11, 0
	note E_, 12
	volume_envelope 11, 7
	note E_, 12
	duty_cycle 3
	octave 4
	volume_envelope 10, 7
	note C_, 8
	octave 3
	volume_envelope 10, 2
	note Ds, 2
	note Ds, 2
	note Ds, 4
	octave 4
	volume_envelope 10, 7
	note C_, 8
	note Ds, 6
	note Cs, 6
	note C_, 6
	note Ds, 6
	note F_, 10
	octave 3
	volume_envelope 10, 2
	note Gs, 2
	volume_envelope 10, 7
	note Gs, 6
	volume_envelope 10, 2
	note F_, 4
	note Gs, 2
	volume_envelope 10, 7
	note Fs, 6
	note F_, 6
	note Ds, 6
	note Cs, 6
	volume_envelope 10, 2
	note C_, 4
	note Cs, 2
	volume_envelope 10, 0
	note Ds, 4
	volume_envelope 10, 7
	note Ds, 8
	volume_envelope 10, 2
	note Ds, 4
	note F_, 2
	volume_envelope 10, 0
	note Fs, 4
	volume_envelope 10, 7
	note Fs, 8
	volume_envelope 10, 2
	note Gs, 2
	note As, 2
	octave 4
	volume_envelope 10, 7
	note C_, 8
	note Cs, 8
	octave 3
	volume_envelope 10, 2
	note E_, 2
	note E_, 2
	note E_, 4
	octave 4
	volume_envelope 10, 7
	note Cs, 8
	note E_, 6
	note D_, 6
	note Cs, 6
	note E_, 6
	note D_, 10
	octave 3
	volume_envelope 10, 2
	note A_, 2
	volume_envelope 10, 7
	note A_, 12
	note G_, 6
	note Fs, 6
	note E_, 6
	note G_, 6
	octave 4
	note F_, 10
	octave 3
	volume_envelope 10, 2
	note Gs, 2
	note Gs, 2
	volume_envelope 10, 1
	note Gs, 1
	note Gs, 1
	octave 4
	volume_envelope 10, 7
	note F_, 8
	note E_, 6
	note D_, 6
	note Cs, 6
	octave 3
	note A_, 6
	volume_envelope 10, 2
	note Fs, 4
	note G_, 2
	volume_envelope 10, 0
	note A_, 6
	volume_envelope 10, 7
	note A_, 12
	volume_envelope 10, 2
	note F_, 2
	note F_, 2
	note G_, 2
	volume_envelope 10, 7
	note A_, 6
	duty_cycle 0
	volume_envelope 11, 2
	note B_, 4
	octave 4
	note D_, 2
	volume_envelope 11, 4
	note G_, 6
	volume_envelope 6, 0
	note G_, 10
	volume_envelope 6, 15
	note G_, 6
	volume_envelope 11, 7
	note Fs, 1
	note F_, 1
	note E_, 2
	note D_, 2
	note Cs, 2
	sound_jump Music_Route119_Ch2.loop
Music_Route119_Ch3:
	.byte stereo_panning_cmd, 0x0f
	note_type 6, 1, 4
	octave 2
	rest 6
	note E_, 4
	sound_call Music_Route119_Ch3.sub1
	note F_, 2
	note Fs, 2
	note G_, 7
	rest 1
	note G_, 2
	sound_call Music_Route119_Ch3.sub1
	note F_, 1
	rest 1
	note F_, 1
	rest 1
	note G_, 7
	rest 1
	note G_, 4
Music_Route119_Ch3.loop:
	octave 3
	sound_call Music_Route119_Ch3.sub2
	rest 2
	note D_, 2
	octave 4
	note D_, 2
	octave 3
	note D_, 2
	rest 2
	sound_call Music_Route119_Ch3.sub2
	octave 4
	note D_, 2
	octave 3
	note D_, 2
	octave 4
	note D_, 2
	octave 3
	note D_, 2
	rest 2
	octave 2
	note B_, 2
	rest 2
	note B_, 2
	octave 3
	note B_, 2
	rest 2
	octave 2
	note B_, 1
	rest 1
	note B_, 2
	rest 2
	note B_, 2
	octave 3
	note B_, 2
	octave 2
	note B_, 2
	rest 2
	note A_, 2
	rest 2
	note A_, 2
	octave 3
	note A_, 2
	rest 2
	octave 2
	note A_, 1
	rest 1
	note A_, 2
	rest 2
	note A_, 2
	octave 3
	note A_, 2
	octave 2
	note A_, 2
	rest 2
	note Fs, 2
	rest 2
	note Fs, 2
	octave 3
	note Fs, 2
	rest 2
	octave 2
	note Fs, 1
	rest 1
	note Fs, 2
	rest 2
	note Fs, 2
	octave 3
	note Fs, 2
	octave 2
	note Fs, 2
	rest 2
	sound_call Music_Route119_Ch3.sub3
	octave 3
	note E_, 2
	octave 2
	note E_, 2
	octave 3
	note E_, 2
	octave 2
	note E_, 2
	rest 2
	octave 3
	note D_, 2
	rest 2
	note D_, 2
	octave 4
	note D_, 2
	rest 2
	note D_, 2
	octave 3
	note D_, 2
	sound_call Music_Route119_Ch3.sub4
	note E_, 2
	rest 2
	note E_, 2
	octave 4
	note E_, 2
	note D_, 2
	octave 3
	note E_, 2
	octave 4
	note D_, 2
	octave 3
	note D_, 2
	rest 2
	note D_, 4
	rest 2
	octave 4
	note D_, 2
	octave 3
	note D_, 2
	rest 2
	note D_, 2
	rest 2
	note D_, 1
	rest 1
	note D_, 2
	rest 2
	note D_, 2
	octave 4
	note D_, 2
	octave 3
	note D_, 1
	rest 1
	note D_, 2
	octave 4
	note D_, 2
	octave 3
	note D_, 2
	rest 2
	note D_, 2
	rest 2
	note D_, 2
	note B_, 2
	octave 2
	note B_, 2
	rest 2
	note B_, 2
	rest 2
	note B_, 2
	octave 3
	note B_, 2
	octave 2
	note B_, 2
	rest 2
	note B_, 2
	rest 2
	octave 3
	note B_, 2
	octave 2
	note A_, 2
	rest 2
	note A_, 2
	octave 3
	note A_, 2
	octave 2
	note A_, 2
	rest 2
	octave 3
	note A_, 2
	octave 2
	note A_, 2
	rest 2
	note A_, 2
	rest 2
	note A_, 2
	note Fs, 2
	rest 2
	note Fs, 2
	octave 3
	note Fs, 2
	rest 2
	octave 2
	note Fs, 2
	octave 3
	note Fs, 2
	octave 2
	note Fs, 2
	rest 2
	note Fs, 2
	rest 2
	note Fs, 2
	sound_call Music_Route119_Ch3.sub3
	rest 2
	note E_, 2
	octave 3
	note E_, 2
	octave 2
	note E_, 2
	rest 2
	octave 3
	sound_call Music_Route119_Ch3.sub2
	sound_call Music_Route119_Ch3.sub4
	note F_, 2
	rest 2
	note F_, 2
	octave 4
	note F_, 2
	note Ds, 2
	octave 3
	note F_, 2
	note Fs, 1
	rest 1
	note Fs, 2
	rest 2
	octave 4
	note Fs, 2
	note E_, 2
	octave 3
	note Fs, 2
	note G_, 1
	rest 1
	note G_, 2
	rest 2
	octave 4
	note G_, 2
	note F_, 2
	octave 3
	note G_, 1
	octave 2
	note E_, 1
	octave 3
	note B_, 8
	volume_envelope 2, 4
	note B_, 16
	octave 2
	volume_envelope 1, 4
	note Gs, 10
	rest 2
	note Gs, 2
	rest 2
	note Gs, 4
	rest 2
	note G_, 2
	note Fs, 10
	rest 2
	note Fs, 2
	rest 2
	note Fs, 4
	rest 2
	octave 3
	note C_, 2
	note Cs, 12
	volume_envelope 2, 4
	note Cs, 12
	rest 16
	rest 16
	rest 16
	rest 16
	rest 2
	volume_envelope 1, 4
	octave 4
	note Ds, 1
	rest 1
	note F_, 1
	rest 1
	note Fs, 1
	rest 1
	note E_, 1
	rest 1
	note A_, 1
	rest 1
	octave 5
	note Cs, 1
	rest 1
	note E_, 2
	rest 2
	note D_, 2
	note Cs, 2
	rest 2
	octave 4
	note B_, 2
	note A_, 2
	rest 2
	octave 5
	note Cs, 2
	octave 4
	note G_, 1
	rest 1
	note B_, 1
	rest 1
	octave 5
	note D_, 1
	rest 1
	note G_, 2
	rest 2
	note Fs, 2
	note E_, 2
	rest 2
	note D_, 2
	note Cs, 2
	rest 2
	note E_, 2
	octave 4
	note Fs, 1
	rest 1
	note A_, 1
	rest 1
	octave 5
	note Fs, 1
	rest 1
	note A_, 6
	volume_envelope 2, 4
	note A_, 6
	volume_envelope 3, 4
	note A_, 6
	volume_envelope 1, 4
	octave 3
	note B_, 1
	rest 1
	note B_, 1
	rest 1
	note B_, 8
	octave 4
	note C_, 1
	rest 1
	note C_, 1
	rest 1
	note C_, 2
	octave 3
	note C_, 6
	note Cs, 6
	rest 10
	note Cs, 6
	rest 2
	octave 2
	note G_, 6
	rest 10
	note G_, 6
	note Fs, 1
	rest 1
	note Fs, 6
	rest 16
	rest 2
	note F_, 1
	rest 1
	note F_, 1
	rest 1
	note F_, 1
	rest 1
	note F_, 6
	note G_, 1
	rest 1
	note G_, 1
	rest 1
	note G_, 1
	rest 1
	note G_, 6
	sound_jump Music_Route119_Ch3.loop
Music_Route119_Ch3.sub1:
	note Gs, 2
	note A_, 15
	rest 1
	note A_, 8
	note G_, 15
	rest 1
	note G_, 8
	note Fs, 15
	rest 1
	note Fs, 8
	note F_, 7
	rest 1
	sound_ret
Music_Route119_Ch3.sub2:
	note D_, 2
	rest 2
	note D_, 2
	octave 4
	note D_, 2
	rest 2
	octave 3
	note D_, 1
	rest 1
	note D_, 2
	sound_ret
Music_Route119_Ch3.sub3:
	note E_, 2
	rest 2
	note E_, 2
	octave 3
	note E_, 2
	rest 2
	octave 2
	note E_, 1
	rest 1
	note E_, 2
	sound_ret
Music_Route119_Ch3.sub4:
	rest 2
	note D_, 2
	octave 4
	note D_, 2
	octave 3
	note D_, 2
	rest 2
	note E_, 2
	octave 4
	note E_, 2
	octave 3
	note E_, 2
	octave 4
	note E_, 2
	octave 3
	note E_, 2
	rest 2
	sound_ret
Music_Route119_Ch4:
	toggle_noise 3
	drum_speed 6
	rest 6
	note A_, 1
	note A_, 1
	note A_, 1
	note Gs, 1
	note Gs, 1
	note Gs, 1
	note B_, 6
	note Gs, 1
	note Gs, 1
	note C_, 2
	note C_, 2
	note C_, 4
	note Ds, 2
	sound_call Music_Route119_Ch4.sub1
	sound_call Music_Route119_Ch4.sub2
	note B_, 8
	note C_, 2
	note C_, 1
	note C_, 1
	note B_, 6
	note A_, 1
	note A_, 1
	note C_, 4
	note C_, 2
	note C_, 2
	note C_, 2
	note C_, 2
	note Gs, 1
	note Gs, 1
	note C_, 2
	note C_, 2
	note C_, 1
	note C_, 1
	note B_, 8
	sound_call Music_Route119_Ch4.sub2
Music_Route119_Ch4.loop:
	note C_, 2
	note Ds, 2
	note Ds, 2
	note B_, 4
	note D_, 1
	note D_, 1
	note C_, 2
	note Ds, 2
	note Ds, 2
	note B_, 4
	note D_, 1
	note D_, 1
	note B_, 12
Music_Route119_Ch4.repeat1:
	rest 12
	sound_loop 11, Music_Route119_Ch4.repeat1
	sound_call Music_Route119_Ch4.sub3
	note C_, 2
	note Gs, 2
	note C_, 2
	note C_, 2
	note C_, 2
	note C_, 2
	sound_call Music_Route119_Ch4.sub4
Music_Route119_Ch4.repeat2:
	sound_call Music_Route119_Ch4.sub3
	note C_, 2
	note Gs, 2
	note C_, 2
	note B_, 6
	note C_, 2
	note Gs, 2
	note C_, 2
	note B_, 6
	sound_loop 2, Music_Route119_Ch4.repeat2
	sound_call Music_Route119_Ch4.sub4
	note C_, 2
	note D_, 2
	note C_, 2
	note C_, 2
	note Ds, 2
	note C_, 2
	sound_call Music_Route119_Ch4.sub4
	sound_call Music_Route119_Ch4.sub4
	sound_call Music_Route119_Ch4.sub3
Music_Route119_Ch4.repeat3:
	note Ds, 2
	note C_, 2
	note D_, 2
	note B_, 4
	note C_, 2
	sound_loop 4, Music_Route119_Ch4.repeat3
	note B_, 12
	rest 12
	note C_, 4
	note Gs, 2
	note Gs, 1
	note Gs, 1
	note C_, 2
	note C_, 2
	note C_, 2
	note Gs, 1
	note Gs, 1
	note Ds, 2
	sound_call Music_Route119_Ch4.sub1
	sound_call Music_Route119_Ch4.sub2
	note B_, 8
	note Ds, 4
	note Ds, 12
	note B_, 6
	sound_call Music_Route119_Ch4.sub1
	note Gs, 4
	note Gs, 2
	note Gs, 4
	note Gs, 2
	note Gs, 4
	note Gs, 2
	sound_call Music_Route119_Ch4.sub1
	note Gs, 2
	note Gs, 2
	note Gs, 2
	note Gs, 4
	note Gs, 2
	note C_, 4
	note Gs, 2
	note Gs, 1
	note Gs, 1
	note C_, 2
	note C_, 2
	note C_, 2
	note Gs, 1
	note Gs, 1
	note Ds, 2
	sound_call Music_Route119_Ch4.sub1
	sound_call Music_Route119_Ch4.sub2
Music_Route119_Ch4.repeat4:
	note C_, 2
	note C_, 2
	note C_, 2
	.rept 6
	note D_, 1
	.endr 
	sound_loop 2, Music_Route119_Ch4.repeat4
	note B_, 6
	note Gs, 1
	note Gs, 1
	note Gs, 1
	note Gs, 1
	note C_, 2
	note C_, 2
	note C_, 1
	note C_, 1
	note B_, 8
	note C_, 6
	note Gs, 1
	note Gs, 1
	note C_, 4
	note C_, 4
	note C_, 6
	note Gs, 1
	note Gs, 1
	note C_, 6
	note Gs, 1
	note Gs, 1
	note Gs, 1
	note Gs, 1
	note C_, 2
	note C_, 4
	note C_, 8
	sound_jump Music_Route119_Ch4.loop
Music_Route119_Ch4.sub1:
	note Gs, 1
	sound_loop 6, Music_Route119_Ch4.sub1
	sound_ret
Music_Route119_Ch4.sub2:
	note C_, 2
	note Gs, 2
	note Gs, 1
	note Gs, 1
	note Gs, 2
	note C_, 2
	note Gs, 2
	note C_, 2
	note Gs, 2
	note Ds, 2
	note Gs, 4
	note Gs, 2
	note C_, 2
	note Gs, 2
	note Gs, 2
	note Gs, 1
	note Gs, 1
	note Gs, 1
	note Gs, 1
	note Ds, 2
	note C_, 4
	note C_, 2
Music_Route119_Ch4.repeat5:
	note C_, 1
	sound_loop 6, Music_Route119_Ch4.repeat5
	sound_ret
Music_Route119_Ch4.sub3:
	note Ds, 2
	.rept 4
	note C_, 2
	note Gs, 2
	.endr 
	note C_, 2
	note C_, 2
	note C_, 2
	sound_ret
Music_Route119_Ch4.sub4:
	note C_, 2
	note Gs, 2
	note C_, 2
Music_Route119_Ch4.repeat6:
	note D_, 1
	sound_loop 6, Music_Route119_Ch4.repeat6
	sound_ret

@ GBS entry points: switch the m4a track to GBS, then jump to the channel data.
gbs_Music_Route119_Ch1:
	gbs_switch 0
	sound_jump Music_Route119_Ch1
gbs_Music_Route119_Ch2:
	gbs_switch 1
	sound_jump Music_Route119_Ch2
gbs_Music_Route119_Ch3:
	gbs_switch 2
	sound_jump Music_Route119_Ch3
gbs_Music_Route119_Ch4:
	gbs_switch 3
	sound_jump Music_Route119_Ch4

	.align 2
gbs_Music_Route119:
	channel_count 4
	channel 1, Music_Route119_Ch1
	channel 2, Music_Route119_Ch2
	channel 3, Music_Route119_Ch3
	channel 4, Music_Route119_Ch4
