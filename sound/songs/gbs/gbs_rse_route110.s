	.include "asm/macros/asm.inc"
	.include "asm/macros/gbs.inc"

@ Converted from route110.asm (Pokemon Orange, PiaCarrot/pokeorange)

	.section .rodata
	.global gbs_Music_Route110

Music_Route110_Ch1:
	tempo 0x8F
	volume 7, 7
	.byte stereo_panning_cmd, 0x77
	note_type 12, 0, 0
	rest 2
Music_Route110_Ch1_loop:
	sound_call Music_Route110_Ch1_S1
	octave 3
	note Cs, 1
	octave 5
	note Ds, 2
	octave 3
	note Cs, 1
	volume_envelope 6, 2
	octave 5
	note F_, 2
	octave 3
	note Cs, 1
	duty_cycle 0
	volume_envelope 11, 2
	octave 1
	note Cs, 2
	rest 1
	note Cs, 2
	note Cs, 2
	sound_call Music_Route110_Ch1_S1
	rest 1
	note Ds, 1
	duty_cycle 1
	volume_envelope 9, 5
	octave 3
	note F_, 1
	note Fs, 1
	note Gs, 4
	note F_, 4
	note Gs, 2
	sound_call Music_Route110_Ch1_S2
	volume_envelope 10, 1
	note Cs, 1
	note Cs, 1
	note Cs, 1
	rest 1
	note Gs, 1
	rest 1
	volume_envelope 10, 0
	note Cs, 1
	octave 2
	note Gs, 1
	octave 3
	note Cs, 1
	note F_, 1
	note Gs, 1
	duty_cycle 0
	octave 4
	note Cs, 1
	note Gs, 1
	note F_, 1
	duty_cycle 1
	note Cs, 1
	octave 3
	note Gs, 1
	volume_envelope 13, 2
	vibrato 8, 0, 0
	note B_, 2
	rest 1
	octave 4
	note Cs, 1
	volume_envelope 13, 5
	vibrato 8, 4, 2
	note Ds, 4
	rest 2
	duty_cycle 0
	volume_envelope 11, 2
	vibrato 0, 0, 0
	octave 3
	note Ds, 2
	note F_, 2
	note Fs, 2
	duty_cycle 1
	note Cs, 1
	note Cs, 1
	note Cs, 1
	rest 1
	note As, 1
	rest 1
	note Gs, 1
	note Fs, 1
	volume_envelope 11, 4
	note B_, 2
	rest 1
	note As, 1
	volume_envelope 11, 5
	vibrato 8, 4, 2
	note Gs, 4
	sound_call Music_Route110_Ch1_S2
	volume_envelope 11, 5
	vibrato 8, 4, 2
	octave 2
	note Gs, 6
	vibrato 0, 0, 0
	note G_, 1
	note Fs, 1
	vibrato 8, 4, 2
	note F_, 4
	note Gs, 4
	vibrato 0, 0, 0
	octave 3
	note Ds, 2
	rest 1
	volume_envelope 11, 1
	note Cs, 1
	volume_envelope 11, 5
	vibrato 8, 4, 2
	octave 2
	note B_, 4
	vibrato 0, 0, 0
	octave 3
	note Fs, 2
	rest 1
	volume_envelope 11, 1
	note F_, 1
	volume_envelope 11, 5
	vibrato 8, 4, 2
	note Ds, 4
	vibrato 0, 0, 0
	note Cs, 1
	note Cs, 1
	note Cs, 1
	rest 1
	note Gs, 1
	rest 1
	note Cs, 1
	note Cs, 1
	rest 2
	note Gs, 2
	note As, 2
	note B_, 2
	sound_call Music_Route110_Ch1_S3
	note Cs, 1
	rest 1
	note Ds, 1
	rest 1
	note Cs, 1
	rest 1
	volume_envelope 13, 5
	vibrato 8, 4, 2
	octave 3
	note Gs, 4
	rest 2
	volume_envelope 13, 2
	vibrato 0, 0, 0
	note Fs, 1
	note Gs, 1
	volume_envelope 13, 5
	vibrato 8, 2, 4
	note Cs, 8
	vibrato 0, 0, 0
	sound_call Music_Route110_Ch1_S3
	octave 3
	note Gs, 1
	rest 1
	octave 4
	note Cs, 1
	rest 1
	note E_, 1
	rest 1
	volume_envelope 13, 5
	vibrato 8, 4, 2
	note Ds, 4
	rest 2
	volume_envelope 13, 2
	vibrato 0, 0, 0
	note Cs, 1
	note Ds, 1
	volume_envelope 13, 5
	vibrato 8, 2, 4
	octave 3
	note B_, 8
	note D_, 2
	rest 1
	volume_envelope 13, 2
	note E_, 1
	volume_envelope 13, 5
	vibrato 8, 4, 2
	note Fs, 4
	rest 2
	volume_envelope 13, 2
	vibrato 0, 0, 0
	note Fs, 1
	rest 1
	note Gs, 1
	rest 1
	note Fs, 1
	rest 1
	volume_envelope 13, 5
	vibrato 8, 4, 2
	note As, 6
	note A_, 1
	note Gs, 1
	volume_envelope 13, 7
	note Fs, 8
	volume_envelope 13, 5
	note F_, 2
	rest 1
	volume_envelope 13, 2
	note G_, 1
	volume_envelope 13, 0
	vibrato 24, 2, 3
	note Gs, 6
	volume_envelope 13, 5
	vibrato 0, 2, 3
	note Gs, 6
	note As, 2
	rest 1
	volume_envelope 13, 2
	octave 4
	note C_, 1
	volume_envelope 13, 0
	vibrato 24, 2, 3
	note Cs, 12
	sound_loop 0, Music_Route110_Ch1_loop
Music_Route110_Ch1_S1:
	duty_cycle 1
	octave 3
	volume_envelope 13, 5
	note Cs, 4
	rest 1
	volume_envelope 13, 0
	octave 2
	note Fs, 1
	octave 3
	note Cs, 1
	note Fs, 1
	volume_envelope 13, 5
	vibrato 8, 4, 2
	octave 4
	note Cs, 4
	vibrato 0, 0, 0
	note Cs, 1
	rest 1
	octave 3
	note Gs, 1
	rest 1
	duty_cycle 2
	volume_envelope 6, 2
	octave 5
	note Cs, 2
	duty_cycle 1
	sound_ret
Music_Route110_Ch1_S2:
	vibrato 0, 0, 0
	volume_envelope 13, 5
	octave 4
	note Fs, 2
	rest 1
	volume_envelope 13, 1
	note Cs, 1
	volume_envelope 13, 5
	vibrato 8, 4, 2
	note Cs, 4
	rest 2
	volume_envelope 11, 2
	vibrato 0, 0, 0
	octave 3
	note Cs, 1
	rest 1
	note Ds, 1
	rest 1
	note Cs, 1
	rest 1
	sound_ret
Music_Route110_Ch1_S3:
	volume_envelope 13, 5
	note As, 2
	rest 1
	volume_envelope 13, 2
	note B_, 1
	volume_envelope 13, 5
	vibrato 8, 4, 2
	octave 4
	note Cs, 4
	rest 2
	volume_envelope 13, 2
	vibrato 0, 0, 0
	sound_ret
Music_Route110_Ch2:
	note_type 12, 0, 0
	rest 2
Music_Route110_Ch2_loop:
	duty_cycle 1
	sound_call Music_Route110_Ch2_S1
	octave 3
	sound_call Music_Route110_Ch2_S2
	sound_call Music_Route110_Ch2_S1
	sound_call Music_Route110_Ch2_S2
	sound_call Music_Route110_Ch2_S3
	note Cs, 8
	volume_envelope 13, 2
	vibrato 8, 0, 0
	note Ds, 2
	rest 1
	note F_, 1
	volume_envelope 13, 5
	vibrato 8, 4, 2
	note Fs, 4
	rest 2
	volume_envelope 13, 2
	vibrato 0, 0, 0
	note B_, 1
	rest 1
	note As, 1
	rest 1
	note Gs, 1
	rest 1
	volume_envelope 13, 5
	vibrato 8, 4, 2
	note As, 4
	rest 2
	note B_, 1
	note As, 1
	note Gs, 8
	vibrato 0, 0, 0
	sound_call Music_Route110_Ch2_S3
	note Cs, 4
	note Gs, 4
	vibrato 8, 0, 0
	note Fs, 2
	rest 1
	volume_envelope 13, 2
	note F_, 1
	volume_envelope 13, 5
	vibrato 8, 4, 2
	note Ds, 4
	rest 2
	volume_envelope 13, 2
	vibrato 0, 0, 0
	note Ds, 1
	rest 1
	note F_, 1
	rest 1
	note Fs, 1
	rest 1
	volume_envelope 13, 5
	vibrato 8, 4, 2
	note F_, 4
	rest 2
	volume_envelope 13, 2
	note F_, 1
	note Fs, 1
	volume_envelope 13, 5
	note Gs, 8
	rest 1
	volume_envelope 6, 1
	vibrato 0, 0, 0
	octave 3
	note As, 1
	octave 4
	note Cs, 1
	note Fs, 1
	duty_cycle 3
	note As, 1
	octave 5
	note Cs, 1
	note F_, 1
	note Cs, 1
	note Fs, 1
	note F_, 1
	note Cs, 1
	octave 4
	note As, 1
	duty_cycle 1
	note Fs, 1
	note Cs, 1
	octave 3
	note As, 1
	note G_, 1
	note Fs, 1
	note As, 1
	octave 4
	note Cs, 1
	note Fs, 1
	note Gs, 1
	duty_cycle 3
	octave 5
	note Cs, 1
	note Ds, 1
	note Cs, 1
	note F_, 1
	note Ds, 1
	note Cs, 1
	octave 4
	note As, 1
	duty_cycle 1
	note Gs, 1
	note Fs, 1
	note Cs, 1
	octave 3
	note As, 1
	note Fs, 1
	note G_, 1
	note Gs, 1
	note B_, 1
	octave 4
	note Ds, 1
	note Fs, 1
	duty_cycle 3
	octave 5
	note Cs, 1
	octave 4
	note As, 1
	octave 5
	note E_, 1
	note Ds, 1
	octave 4
	note B_, 1
	duty_cycle 1
	note Fs, 1
	note Ds, 1
	octave 3
	note B_, 1
	note Gs, 1
	note G_, 1
	note Fs, 1
	note G_, 1
	note A_, 1
	octave 4
	note Ds, 1
	note Fs, 1
	duty_cycle 3
	note B_, 1
	octave 5
	note D_, 1
	octave 4
	note B_, 1
	octave 5
	note Ds, 1
	note Cs, 1
	octave 4
	note B_, 1
	duty_cycle 1
	note Fs, 1
	note Ds, 1
	octave 3
	note B_, 1
	note G_, 1
	note Fs, 1
	volume_envelope 11, 5
	note B_, 2
	rest 1
	octave 4
	note Cs, 1
	vibrato 8, 4, 2
	note D_, 4
	rest 2
	volume_envelope 11, 2
	vibrato 0, 0, 0
	note D_, 1
	rest 1
	note E_, 1
	rest 1
	note D_, 1
	rest 1
	volume_envelope 11, 5
	vibrato 8, 4, 2
	note Cs, 6
	note C_, 1
	octave 3
	note B_, 1
	volume_envelope 11, 7
	note As, 8
	volume_envelope 11, 5
	note Gs, 2
	rest 1
	note As, 1
	volume_envelope 11, 0
	vibrato 24, 2, 3
	note B_, 6
	volume_envelope 11, 5
	vibrato 0, 2, 3
	note B_, 6
	octave 4
	note Cs, 2
	rest 1
	note Ds, 1
	volume_envelope 11, 0
	vibrato 24, 2, 3
	note F_, 12
	sound_loop 0, Music_Route110_Ch2_loop
Music_Route110_Ch2_S1:
	octave 3
	volume_envelope 13, 5
	note Fs, 4
	rest 1
	volume_envelope 13, 0
	octave 2
	note As, 1
	octave 3
	note Fs, 1
	octave 4
	note Cs, 1
	volume_envelope 13, 5
	vibrato 8, 4, 2
	note Fs, 4
	vibrato 0, 0, 0
	note F_, 1
	rest 1
	note Cs, 1
	rest 1
	volume_envelope 13, 0
	sound_ret
Music_Route110_Ch2_S2:
	note Gs, 8
	volume_envelope 11, 5
	vibrato 0, 2, 2
	note Gs, 8
	vibrato 0, 0, 0
	sound_ret
Music_Route110_Ch2_S3:
	volume_envelope 13, 5
	note As, 2
	rest 1
	volume_envelope 13, 1
	note Fs, 1
	volume_envelope 13, 5
	vibrato 8, 4, 2
	note Fs, 4
	rest 2
	volume_envelope 13, 2
	vibrato 0, 0, 0
	note Fs, 1
	rest 1
	note Gs, 1
	rest 1
	note Fs, 1
	rest 1
	volume_envelope 13, 5
	vibrato 8, 4, 2
	note F_, 4
	rest 2
	volume_envelope 13, 2
	vibrato 0, 0, 0
	note Ds, 1
	note F_, 1
	volume_envelope 13, 5
	vibrato 8, 4, 2
	sound_ret
Music_Route110_Ch3:
	note_type 12, 0, 0
	rest 2
Music_Route110_Ch3_Loop:
	duty_cycle 2
	octave 2
	volume_envelope 1, 6
	sound_call Music_Route110_Ch3_S1
	sound_call Music_Route110_Ch3_S1
	sound_call Music_Route110_Ch3_S2
	note As, 8
	note Gs, 8
	octave 3
	sound_call Music_Route110_Ch3_S2
	octave 3
	note Cs, 8
	volume_envelope 2, 6
	note Cs, 4
	volume_envelope 3, 6
	note Cs, 3
	rest 1
	volume_envelope 1, 6
	note Fs, 4
	note Cs, 2
	note Fs, 2
	rest 2
	note Fs, 2
	note Cs, 2
	note Fs, 2
	note F_, 4
	octave 2
	note Gs, 2
	octave 3
	note Cs, 2
	note F_, 2
	rest 1
	note F_, 2
	rest 1
	note F_, 2
	note E_, 4
	octave 2
	note Gs, 2
	octave 3
	note E_, 2
	rest 2
	note E_, 2
	octave 2
	note Gs, 2
	octave 3
	note E_, 2
	note Ds, 2
	rest 2
	octave 2
	note Fs, 2
	octave 3
	note Ds, 2
	rest 2
	note Ds, 2
	rest 2
	note Ds, 2
	note Fs, 2
	rest 4
	note Fs, 2
	octave 2
	note B_, 2
	octave 3
	note Fs, 2
	rest 2
	note Fs, 2
	octave 4
	note Cs, 8
	octave 3
	note Fs, 8
	octave 2
	note Gs, 2
	rest 1
	note Gs, 1
	note Ds, 2
	note Gs, 2
	rest 2
	note Gs, 2
	rest 2
	note Gs, 2
	octave 3
	note Cs, 2
	rest 1
	note Cs, 1
	octave 2
	note Gs, 2
	octave 3
	note Cs, 2
	rest 2
	note Cs, 2
	rest 2
	note Cs, 2
	sound_loop 0, Music_Route110_Ch3_Loop
Music_Route110_Ch3_S1:
	note Fs, 4
	rest 1
	note Fs, 2
	rest 3
	note Fs, 2
	rest 2
	note Fs, 2
	note Cs, 14
	rest 2
	sound_ret
Music_Route110_Ch3_S2:
	note Fs, 8
	note Cs, 2
	note Fs, 2
	rest 2
	note Fs, 2
	note Cs, 14
	rest 2
	octave 2
	note B_, 8
	note Fs, 2
	note B_, 2
	rest 2
	note B_, 2
	sound_ret
Music_Route110_Ch4:
	toggle_noise 3
	drum_speed 12
	note D_, 2
Music_Route110_Ch4_loop:
	sound_call Music_Route110_Ch4_S1
	note C_, 1
	rest 1
	sound_call Music_Route110_Ch4_S1
	note Cs, 1
	drum_speed 6
	note Cs, 1
	note Cs, 1
	sound_call Music_Route110_Ch4_S2
	note Cs, 2
	note C_, 2
	note Cs, 2
	note C_, 2
	note D_, 4
	note Cs, 1
	note Cs, 1
	note Cs, 1
	note Cs, 1
	sound_call Music_Route110_Ch4_S2
	note D_, 2
	rest 10
	note Cs, 1
	note Cs, 1
	note Cs, 1
	note Cs, 1
	note B_, 4
	rest 16
	rest 16
	rest 16
	rest 16
	rest 16
	rest 16
	rest 16
	note Cs, 1
	note Cs, 1
	note Cs, 1
	note Cs, 1
	note Cs, 1
	note Cs, 1
	note Cs, 1
	note Cs, 1
	note Cs, 1
	note Cs, 1
	note Cs, 1
	note Cs, 1
	note B_, 4
	drum_speed 12
	rest 12
	note C_, 2
	note B_, 2
	rest 14
	note C_, 2
	rest 4
	note C_, 1
	note Cs, 1
	note C_, 1
	rest 1
	note C_, 1
	rest 3
	note C_, 1
	rest 1
	note B_, 2
	rest 4
	note C_, 1
	note Cs, 1
	note C_, 1
	rest 1
	note C_, 1
	rest 1
	drum_speed 6
	note Cs, 1
	note Cs, 1
	note Cs, 1
	note Cs, 1
	note Cs, 1
	note Cs, 1
	note Cs, 1
	note Cs, 1
	drum_speed 12
	sound_loop 0, Music_Route110_Ch4_loop
Music_Route110_Ch4_S1:
	note B_, 2
	rest 1
	note C_, 1
	note D_, 2
	note C_, 1
	rest 3
	note C_, 1
	rest 1
	note D_, 2
	note C_, 1
	rest 1
	note C_, 1
	rest 2
	note C_, 1
	note D_, 2
	note C_, 1
	rest 1
	note C_, 1
	note Cs, 1
	note C_, 1
	rest 1
	note D_, 2
	sound_ret
Music_Route110_Ch4_S2:
	note B_, 4
	rest 2
	note C_, 2
	note D_, 4
	note C_, 2
	rest 2
	note C_, 2
	note D_, 2
	note C_, 2
	rest 2
	note D_, 4
	note C_, 2
	rest 2
	note C_, 2
	rest 4
	note C_, 2
	note D_, 4
	note C_, 2
	rest 2
	note Cs, 2
	note C_, 2
	note Cs, 2
	note C_, 2
	note D_, 4
	note C_, 2
	rest 2
	note C_, 4
	rest 2
	note C_, 2
	note D_, 4
	note C_, 2
	rest 2
	note C_, 2
	note D_, 2
	note C_, 2
	rest 2
	note D_, 4
	note C_, 2
	rest 2
	note C_, 2
	rest 4
	note C_, 2
	note D_, 4
	note C_, 2
	rest 2
	sound_ret

@ GBS entry points: switch the m4a track to GBS, then jump to the channel data.
gbs_Music_Route110_Ch1:
	gbs_switch 0
	sound_jump Music_Route110_Ch1
gbs_Music_Route110_Ch2:
	gbs_switch 1
	sound_jump Music_Route110_Ch2
gbs_Music_Route110_Ch3:
	gbs_switch 2
	sound_jump Music_Route110_Ch3
gbs_Music_Route110_Ch4:
	gbs_switch 3
	sound_jump Music_Route110_Ch4

	.align 2
gbs_Music_Route110:
	channel_count 4
	channel 1, Music_Route110_Ch1
	channel 2, Music_Route110_Ch2
	channel 3, Music_Route110_Ch3
	channel 4, Music_Route110_Ch4
