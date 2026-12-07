	.include "asm/macros/asm.inc"
	.include "asm/macros/gbs.inc"

@ Converted from route104.asm (Pokemon Prism, Xalusc/POKEPRISM)

	.section .rodata
	.global gbs_Music_Route104

Music_Route104_Ch1:
	tempo 0x97
	volume 7, 7
	.byte stereo_panning_cmd, 0x0f
	note_type 8, 8, 1
	rest 16
	rest 16
	rest 16
Music_Route104_Ch1.loop:
	duty_cycle 1
	octave 4
	note C_, 2
	rest 4
	note C_, 2
	rest 6
	note C_, 2
	note C_, 2
	note As, 2
	rest 2
	volume_envelope 8, 7
	note Gs, 5
	note_type 2, 8, 7
	rest 3
	volume_envelope 8, 6
	note G_, 3
	note Gs, 3
	note G_, 3
	volume_envelope 8, 2
	note F_, 16
	volume_envelope 8, 1
	note Ds, 8
	volume_envelope 8, 2
	note Cs, 16
	volume_envelope 8, 1
	note C_, 8
	octave 3
	note Gs, 8
	rest 8
	note As, 8
	octave 4
	note_type 16, 9, 7
	note C_, 9
	rest 10
	pitch_offset 2
	octave 2
	note_type 8, 7, 1
	note Fs, 2
	volume_envelope 8, 1
	note Fs, 2
	volume_envelope 9, 1
	note Fs, 2
	volume_envelope 10, 1
	note Fs, 2
	volume_envelope 11, 1
	note G_, 2
	pitch_offset 0
	volume_envelope 8, 1
	octave 4
	note C_, 2
	rest 10
	note Ds, 2
	rest 2
	note C_, 2
	octave 5
	note Ds, 2
	rest 2
	volume_envelope 8, 7
	note Cs, 5
	note_type 6, 8, 6
	note Cs, 1
	note C_, 1
	note Cs, 1
	note C_, 1
	octave 4
	note_type 8, 8, 2
	note As, 4
	volume_envelope 8, 1
	note Gs, 2
	volume_envelope 8, 7
	note Fs, 12
	rest 6
	volume_envelope 8, 1
	note F_, 2
	rest 2
	note Fs, 2
	volume_envelope 8, 7
	note Gs, 12
	note Cs, 12
	octave 3
	note As, 12
	note Gs, 12
	duty_cycle 0
	volume_envelope 9, 1
	note C_, 2
	note Gs, 2
	octave 4
	note C_, 2
	volume_envelope 9, 4
	vibrato 8, 2, 4
	note F_, 6
	duty_cycle 1
	volume_envelope 7, 1
	note As, 1
	octave 5
	note C_, 1
	octave 4
	note As, 1
	note Gs, 1
	note As, 1
	note Gs, 1
	note G_, 1
	note Gs, 1
	note G_, 1
	note F_, 1
	note G_, 1
	note F_, 1
	note Ds, 1
	note F_, 1
	note Ds, 1
	note Cs, 1
	note Ds, 1
	note Cs, 1
	note C_, 1
	note Cs, 1
	note C_, 1
	octave 3
	note As, 1
	octave 4
	note C_, 1
	octave 3
	note As, 1
	volume_envelope 8, 7
	note As, 11
	rest 1
	volume_envelope 9, 1
	note As, 2
	octave 4
	note F_, 2
	note G_, 2
	note G_, 2
	pitch_offset 2
	octave 5
	note Cs, 2
	octave 4
	note G_, 2
	pitch_offset 0
	volume_envelope 7, 2
	note As, 2
	note F_, 2
	note C_, 2
	note A_, 2
	note E_, 2
	note C_, 2
	note Gs, 2
	note Ds, 2
	note C_, 2
	note A_, 2
	note D_, 2
	note C_, 2
	volume_envelope 8, 7
	octave 3
	note Gs, 12
	pitch_offset 1
	volume_envelope 8, 1
	octave 4
	note Ds, 2
	note F_, 2
	note G_, 2
	note G_, 2
	note F_, 2
	note Ds, 2
	pitch_offset 0
	volume_envelope 8, 3
	vibrato 0, 0, 0
	note Ds, 6
	note Cs, 4
	note C_, 2
	note Cs, 4
	note F_, 2
	volume_envelope 8, 1
	note Ds, 2
	note G_, 2
	octave 3
	note As, 2
	volume_envelope 8, 7
	octave 4
	note C_, 12
	rest 12
	volume_envelope 7, 2
	octave 3
	note F_, 2
	octave 4
	note C_, 2
	note F_, 2
	note A_, 2
	note F_, 2
	note A_, 2
	octave 5
	note C_, 2
	octave 4
	note A_, 2
	note A_, 2
	note A_, 2
	note F_, 2
	note F_, 2
	volume_envelope 7, 1
	octave 2
	note Gs, 1
	octave 3
	note Cs, 1
	note F_, 1
	note Cs, 1
	note F_, 1
	note Gs, 1
	note F_, 1
	note Gs, 1
	octave 4
	note Cs, 1
	octave 3
	note Gs, 1
	octave 4
	note Cs, 1
	note F_, 1
	note Cs, 1
	note F_, 1
	note Gs, 1
	note F_, 1
	note Gs, 1
	octave 5
	note Cs, 1
	octave 4
	note Gs, 1
	octave 5
	note Cs, 1
	note F_, 1
	note Cs, 1
	note F_, 1
	note Gs, 1
	note As, 1
	note G_, 1
	note Ds, 1
	note G_, 1
	note Ds, 1
	octave 4
	note As, 1
	octave 5
	note Ds, 1
	octave 4
	note As, 1
	note G_, 1
	note As, 1
	note G_, 1
	note Ds, 1
	note G_, 1
	note Ds, 1
	octave 3
	note As, 1
	octave 4
	note Ds, 1
	octave 3
	note As, 1
	note G_, 1
	note As, 1
	note G_, 1
	note Ds, 1
	note G_, 1
	note Ds, 1
	octave 2
	note As, 1
	sound_jump Music_Route104_Ch1.skip
Music_Route104_Ch1.repeat:
	octave 3
	note A_, 1
	note F_, 1
	note Ds, 1
	note C_, 1
	octave 2
	note A_, 1
Music_Route104_Ch1.skip:
	note F_, 1
	note A_, 1
	octave 3
	note C_, 1
	note Ds, 1
	note F_, 1
	note A_, 1
	octave 4
	note C_, 1
	sound_loop 4, Music_Route104_Ch1.repeat
	note Ds, 1
	note F_, 1
	note Gs, 1
	note As, 1
	octave 5
	note Cs, 1
	volume_envelope 8, 1
	sound_jump Music_Route104_Ch1.loop
Music_Route104_Ch2:
	.byte stereo_panning_cmd, 0xf0
	note_type 8, 11, 1
	rest 16
	rest 16
	rest 14
Music_Route104_Ch2.loop:
	duty_cycle 0
	octave 3
	note C_, 1
	note Cs, 1
	note Ds, 2
	rest 2
	note C_, 2
	note As, 2
	rest 2
	volume_envelope 11, 4
	note Gs, 5
	note_type 2, 4, 1
	note Gs, 3
	volume_envelope 11, 6
	note G_, 3
	volume_envelope 11, 1
	note Gs, 3
	note G_, 3
	note F_, 8
	rest 8
	note Ds, 8
	note_type 12, 11, 7
	note Cs, 12
	note_type 8, 11, 1
	note C_, 2
	rest 2
	note Cs, 2
	volume_envelope 11, 6
	note Ds, 12
	note_type 2, 11, 1
	rest 16
	rest 2
	octave 4
	note C_, 3
	note Cs, 3
	note Ds, 8
	rest 10
	note Cs, 3
	note D_, 3
	note_type 8, 11, 6
	note Ds, 12
	rest 2
	duty_cycle 1
	volume_envelope 7, 1
	octave 3
	note Fs, 2
	volume_envelope 8, 1
	note Fs, 2
	volume_envelope 9, 1
	note Fs, 2
	volume_envelope 10, 1
	note Fs, 2
	volume_envelope 11, 1
	note G_, 2
	note Ds, 2
	rest 2
	note C_, 2
	octave 4
	note Ds, 2
	rest 2
	volume_envelope 11, 4
	note Cs, 5
	note_type 2, 4, 1
	note Cs, 3
	volume_envelope 11, 6
	note C_, 3
	volume_envelope 11, 1
	note Cs, 3
	note C_, 3
	octave 3
	note As, 8
	rest 8
	note Gs, 8
	note_type 16, 11, 7
	note Fs, 9
	volume_envelope 11, 1
	note F_, 1
	rest 1
	note Fs, 1
	volume_envelope 11, 7
	note Gs, 9
	octave 4
	note_type 8, 11, 1
	note Cs, 2
	rest 2
	note Ds, 2
	volume_envelope 11, 4
	note E_, 8
	volume_envelope 11, 1
	note Fs, 2
	note E_, 2
	volume_envelope 11, 3
	note Ds, 6
	duty_cycle 0
	note Ds, 6
	duty_cycle 1
	note C_, 4
	volume_envelope 11, 1
	note Cs, 2
	note Ds, 2
	rest 2
	volume_envelope 11, 3
	note Cs, 6
	volume_envelope 11, 1
	note C_, 2
	octave 3
	note As, 2
	octave 4
	note C_, 2
	octave 3
	note Gs, 2
	volume_envelope 11, 0
	note As, 12
	volume_envelope 11, 7
	vibrato 0, 2, 4
	note As, 12
	volume_envelope 11, 3
	vibrato 0, 0, 0
	note G_, 4
	volume_envelope 11, 1
	note Gs, 2
	note As, 2
	rest 2
	volume_envelope 11, 3
	octave 4
	note Ds, 6
	volume_envelope 11, 1
	note Cs, 2
	note C_, 2
	note Cs, 2
	octave 3
	note G_, 2
	volume_envelope 11, 3
	note As, 4
	volume_envelope 11, 1
	octave 4
	note C_, 1
	octave 3
	note As, 1
	volume_envelope 11, 3
	note A_, 6
	note As, 6
	octave 4
	note C_, 6
	volume_envelope 11, 5
	note Gs, 12
	volume_envelope 11, 3
	note F_, 4
	volume_envelope 11, 1
	note G_, 2
	rest 4
	note Gs, 2
	volume_envelope 11, 3
	note Gs, 6
	note G_, 4
	volume_envelope 11, 1
	note F_, 2
	volume_envelope 11, 3
	note F_, 4
	volume_envelope 11, 1
	note Gs, 2
	volume_envelope 11, 3
	note G_, 6
	volume_envelope 11, 4
	note F_, 10
	note Ds, 8
	volume_envelope 11, 3
	note C_, 5
	note_type 4, 11, 0
	note As, 1
	note B_, 1
	octave 5
	note_type 16, 11, 0
	note C_, 6
	volume_envelope 11, 7
	vibrato 0, 2, 4
	note C_, 6
	vibrato 0, 0, 0
	volume_envelope 11, 3
	note C_, 2
	volume_envelope 11, 1
	octave 4
	note As, 1
	note Gs, 1
	rest 1
	volume_envelope 11, 3
	note Gs, 3
	volume_envelope 11, 1
	note G_, 1
	volume_envelope 11, 3
	note F_, 3
	note G_, 2
	volume_envelope 11, 1
	note Gs, 1
	note As, 1
	rest 1
	volume_envelope 11, 3
	note As, 3
	volume_envelope 11, 1
	note Gs, 1
	volume_envelope 11, 3
	note G_, 3
	volume_envelope 11, 7
	note A_, 9
	note G_, 3
	note F_, 6
	note_type 8, 11, 1
	note Ds, 1
	note F_, 1
	volume_envelope 10, 1
	note Ds, 1
	note F_, 1
	volume_envelope 9, 1
	note Ds, 1
	note F_, 1
	volume_envelope 8, 1
	note Ds, 1
	volume_envelope 7, 1
	note F_, 1
	volume_envelope 6, 1
	note Ds, 1
	volume_envelope 5, 1
	note F_, 1
	volume_envelope 11, 1
	sound_jump Music_Route104_Ch2.loop
Music_Route104_Ch3:
	note_type 8, 1, 4
	rest 16
	rest 16
	rest 10
Music_Route104_Ch3.loop:
	duty_cycle 0
	octave 2
	note Ds, 6
	sound_call Music_Route104_Ch3.sub
	note G_, 2
	note Gs, 2
	rest 10
	note Ds, 2
	rest 10
	note Gs, 2
	rest 4
	note Ds, 2
	rest 4
	note Fs, 2
	rest 4
	note Cs, 2
	rest 2
	note G_, 2
	sound_call Music_Route104_Ch3.sub
	note Ds, 2
	note F_, 2
	rest 10
	note C_, 2
	rest 10
	note E_, 2
	rest 4
	note Cs, 2
	rest 4
	note Ds, 2
	rest 4
	octave 3
	note Ds, 2
	octave 2
	rest 4
	note Cs, 2
	rest 2
	note Cs, 2
	rest 2
	octave 1
	note Gs, 2
	octave 2
	note Cs, 2
	note Ds, 2
	rest 2
	note F_, 2
	note Gs, 2
	octave 3
	note C_, 2
	note Ds, 2
	octave 2
	note Ds, 2
	rest 2
	note Ds, 2
	rest 6
	note Ds, 2
	rest 2
	note Ds, 2
	note As, 2
	octave 3
	note F_, 2
	note G_, 2
	octave 1
	note As, 2
	rest 2
	note As, 2
	rest 2
	note G_, 2
	note A_, 2
	note As, 2
	rest 2
	octave 2
	note B_, 2
	octave 3
	note C_, 2
	note E_, 2
	note G_, 2
	note F_, 2
	rest 2
	octave 2
	note F_, 2
	rest 4
	note E_, 2
	octave 3
	note Ds, 2
	rest 2
	octave 2
	note Ds, 2
	octave 3
	note C_, 2
	octave 2
	note Cs, 2
	note Ds, 2
	octave 3
	note Cs, 2
	rest 2
	note Cs, 2
	octave 2
	note Gs, 2
	note As, 2
	octave 3
	note C_, 2
	note Cs, 4
	note G_, 2
	rest 4
	note C_, 2
	note Ds, 2
	rest 2
	octave 2
	note Ds, 2
	rest 6
	note Ds, 2
	rest 2
	note Ds, 2
	rest 4
	note As, 2
	note C_, 2
	rest 2
	note C_, 2
	rest 2
	octave 1
	note Gs, 2
	note B_, 2
	octave 2
	note C_, 2
	rest 8
	octave 3
	note C_, 2
	octave 2
	note F_, 2
	rest 2
	note F_, 2
	rest 4
	note E_, 2
	note Ds, 2
	rest 2
	octave 3
	note Ds, 2
	octave 2
	note D_, 2
	rest 2
	octave 3
	note C_, 2
	note Cs, 14
	rest 2
	note Cs, 2
	octave 2
	note Ds, 5
	rest 1
	octave 3
	note Ds, 14
	volume_envelope 2, 4
	note Ds, 10
	volume_envelope 1, 4
	note F_, 14
	volume_envelope 2, 4
	note F_, 10
	volume_envelope 1, 4
	note F_, 12
	note Ds, 6
	sound_jump Music_Route104_Ch3.loop
Music_Route104_Ch3.sub:
	note Gs, 2
	rest 10
	note Ds, 2
	rest 10
	note Fs, 2
	rest 10
	note Cs, 2
	rest 8
	sound_ret
Music_Route104_Ch4:
	toggle_noise 3
	drum_speed 8
	note C_, 2
	rest 2
	note C_, 2
	note C_, 1
	note Cs, 1
	note Cs, 1
	note Cs, 1
	note Cs, 1
	note Cs, 1
	note C_, 2
	rest 2
	note C_, 2
	rest 2
	note C_, 2
	rest 2
	note C_, 2
	sound_call Music_Route104_Ch4.sub1
	note C_, 2
	note C_, 1
	note Cs, 1
	note Cs, 1
	note Cs, 1
	note Cs, 1
	note Cs, 1
Music_Route104_Ch4.loop:
	note C_, 2
	rest 2
	note C_, 2
	rest 2
	note C_, 2
	note C_, 2
	note C_, 2
	rest 2
	note C_, 2
	note Cs, 1
	note Cs, 1
	note Cs, 1
	note Cs, 1
	note Cs, 1
	note Cs, 1
	sound_loop 8, Music_Route104_Ch4.loop
Music_Route104_Ch4.repeat1:
	note B_, 4
	sound_call Music_Route104_Ch4.sub2
	sound_call Music_Route104_Ch4.sub3
	note C_, 2
	note Ds, 2
	note Cs, 2
	note Ds, 2
	rest 2
	sound_call Music_Route104_Ch4.sub2
	sound_call Music_Route104_Ch4.sub3
	note C_, 2
	note Ds, 2
	note Cs, 2
	sound_loop 2, Music_Route104_Ch4.repeat1
	note B_, 2
	sound_call Music_Route104_Ch4.sub1
	volume_envelope 6, 1
	note C_, 1
	volume_envelope 5, 1
	note C_, 1
	note C_, 2
	rest 2
	note C_, 2
	note C_, 2
	sound_call Music_Route104_Ch4.sub1
	volume_envelope 6, 1
	note C_, 1
	volume_envelope 5, 1
	note C_, 1
	note C_, 2
	rest 2
	note C_, 2
	note C_, 2
Music_Route104_Ch4.repeat2:
	rest 2
	note C_, 2
	note C_, 2
	note Cs, 2
	note C_, 2
	note C_, 2
	sound_loop 3, Music_Route104_Ch4.repeat2
	note Cs, 2
	note C_, 2
	note C_, 2
	note Cs, 2
	note C_, 2
	sound_jump Music_Route104_Ch4.loop
Music_Route104_Ch4.sub1:
	rest 2
	note C_, 2
	note C_, 2
	note C_, 2
	note C_, 2
	note C_, 2
	rest 2
	sound_ret
Music_Route104_Ch4.sub3:
	note C_, 2
	rest 2
	note Cs, 2
	note Ds, 2
	rest 2
Music_Route104_Ch4.sub2:
	note Ds, 2
	note C_, 2
	rest 2
	note Cs, 2
	note Ds, 2
	note Cs, 2
	note Ds, 2
	sound_ret

@ GBS entry points: switch the m4a track to GBS, then jump to the channel data.
gbs_Music_Route104_Ch1:
	gbs_switch 0
	sound_jump Music_Route104_Ch1
gbs_Music_Route104_Ch2:
	gbs_switch 1
	sound_jump Music_Route104_Ch2
gbs_Music_Route104_Ch3:
	gbs_switch 2
	sound_jump Music_Route104_Ch3
gbs_Music_Route104_Ch4:
	gbs_switch 3
	sound_jump Music_Route104_Ch4

	.align 2
gbs_Music_Route104:
	channel_count 4
	channel 1, Music_Route104_Ch1
	channel 2, Music_Route104_Ch2
	channel 3, Music_Route104_Ch3
	channel 4, Music_Route104_Ch4
