	.include "asm/macros/asm.inc"
	.include "asm/macros/gbs.inc"

@ Converted from lugiabattle.asm (Pokemon Orange, PiaCarrot/pokeorange)

	.section .rodata
	.global gbs_Music_LugiaBattle

Music_LugiaBattle_Ch1:
	tempo 0x66
	duty_cycle 3
	note_type 12, 12, 7
	rest 4
	octave 3
	note Gs, 6
	note G_, 6
	note As, 6
	note A_, 6
	octave 4
	note C_, 6
	octave 3
	note B_, 6
	octave 4
	note Cs, 6
	volume_envelope 4, 15
	note D_, 14
	volume_envelope 12, 7
	note E_, 2
	rest 6
	note E_, 2
	rest 6
	note Fs, 12
	octave 4
	note E_, 1
	note Cs, 1
	octave 3
	note Fs, 1
	note Ds, 1
Music_LugiaBattle_Ch1_L:
	duty_cycle 0
	volume_envelope 12, 7
	octave 2
	note B_, 2
	note B_, 4
	volume_envelope 12, 8
	note Fs, 10
	volume_envelope 12, 7
	note Fs, 10
	note B_, 2
	note As, 2
	octave 3
	note Fs, 2
	volume_envelope 12, 8
	note G_, 10
	volume_envelope 12, 7
	note G_, 10
	note A_, 4
	note G_, 2
	note F_, 6
	volume_envelope 12, 8
	note Fs, 16
	volume_envelope 12, 7
	note Fs, 16
	rest 16
	octave 2
	note B_, 4
	octave 3
	note G_, 2
	note G_, 2
	note G_, 2
	note A_, 6
	rest 10
	octave 2
	note Fs, 2
	note B_, 2
	note E_, 2
	note Fs, 4
	note B_, 12
	duty_cycle 2
	volume_envelope 10, 6
	octave 3
	note E_, 6
	note G_, 6
	note C_, 6
	note E_, 6
	duty_cycle 0
	volume_envelope 12, 7
	note G_, 2
	note As, 6
	octave 2
	note Fs, 2
	octave 1
	note B_, 2
	octave 2
	note Fs, 2
	note G_, 6
	note E_, 4
	note Fs, 2
	octave 1
	note B_, 2
	octave 2
	note Fs, 2
	note G_, 6
	note A_, 4
	note Fs, 2
	octave 1
	note B_, 2
	octave 2
	note Fs, 2
	note G_, 6
	note E_, 2
	note G_, 2
	note Fs, 2
	octave 1
	note B_, 2
	octave 2
	note Fs, 2
	note G_, 6
	octave 3
	note F_, 1
	note Fs, 1
	note G_, 1
	note Gs, 1
	volume_envelope 12, 8
	note A_, 12
	volume_envelope 12, 7
	note A_, 10
	note G_, 4
	note E_, 2
	note F_, 4
	volume_envelope 12, 8
	note Fs, 12
	volume_envelope 12, 7
	note Fs, 8
	note G_, 4
	octave 2
	note B_, 4
	octave 3
	note C_, 4
	volume_envelope 12, 8
	note Cs, 12
	volume_envelope 12, 7
	note Cs, 8
	note D_, 6
	note Fs, 4
	note E_, 2
	volume_envelope 12, 8
	octave 2
	note B_, 8
	note A_, 8
	volume_envelope 12, 7
	note A_, 4
	octave 3
	note C_, 4
	octave 2
	note B_, 4
	note E_, 2
	note F_, 2
	volume_envelope 12, 8
	note A_, 12
	volume_envelope 12, 7
	note A_, 8
	note As, 4
	octave 3
	note D_, 4
	note C_, 4
	volume_envelope 12, 8
	note Cs, 12
	volume_envelope 12, 7
	note Cs, 8
	note E_, 4
	octave 2
	note B_, 4
	octave 3
	note Fs, 4
	volume_envelope 12, 8
	note G_, 12
	volume_envelope 12, 7
	note G_, 8
	note F_, 4
	octave 4
	note C_, 4
	note Ds, 4
	note_type 8, 12, 7
	note As, 6
	note A_, 2
	note Gs, 2
	note G_, 2
	note Fs, 6
	note F_, 2
	note E_, 2
	note Ds, 2
	note D_, 6
	note Cs, 2
	note C_, 2
	octave 3
	note B_, 2
	note As, 6
	note A_, 2
	note Gs, 2
	note G_, 2
	rest 6
	volume_envelope 12, 2
	note Fs, 2
	note Fs, 2
	note Fs, 2
	note F_, 2
	note F_, 2
	note F_, 2
	note Gs, 2
	note Gs, 2
	note Gs, 2
	note G_, 2
	note G_, 2
	note G_, 2
	note As, 2
	note As, 2
	note As, 2
	note A_, 2
	note A_, 2
	note A_, 2
	octave 4
	note C_, 2
	note C_, 2
	note C_, 2
	note D_, 6
	octave 3
	note Ds, 2
	note Ds, 2
	note Ds, 2
	note D_, 2
	note D_, 2
	note D_, 2
	note F_, 2
	note F_, 2
	note F_, 2
	note E_, 2
	note E_, 2
	note E_, 2
	note G_, 2
	note G_, 2
	note G_, 2
	note Fs, 2
	note Fs, 2
	note Fs, 2
	note A_, 2
	note A_, 2
	note A_, 2
	note_type 12, 12, 7
	note As, 2
	rest 6
	note As, 2
	rest 10
	note As, 4
	rest 4
	note_type 8, 12, 2
	note As, 2
	note As, 2
	note As, 2
	note_type 12, 12, 7
	octave 4
	note C_, 2
	rest 6
	note C_, 2
	rest 6
	duty_cycle 3
	note Fs, 12
	octave 4
	note E_, 1
	note Cs, 1
	octave 3
	note Fs, 1
	note Ds, 1
	sound_loop 0, Music_LugiaBattle_Ch1_L
Music_LugiaBattle_Ch2:
	duty_cycle 3
	note_type 12, 12, 7
	rest 4
	octave 3
	note Ds, 6
	note D_, 6
	note F_, 6
	note E_, 6
	note G_, 6
	note Fs, 6
	note Gs, 6
	volume_envelope 4, 15
	note A_, 14
	volume_envelope 12, 7
	note As, 2
	rest 6
	note As, 2
	rest 6
	octave 4
	note Cs, 16
Music_LugiaBattle_Ch2_L:
	rest 10
	duty_cycle 0
	octave 3
	note G_, 2
	note Fs, 2
	note A_, 2
	note B_, 4
	octave 4
	note D_, 12
	duty_cycle 2
	volume_envelope 10, 6
	octave 3
	note G_, 6
	note E_, 6
	note C_, 6
	note E_, 6
	note G_, 2
	octave 2
	note As, 8
	duty_cycle 3
	volume_envelope 12, 7
	octave 4
	note Fs, 1
	note A_, 1
	note B_, 2
	note A_, 1
	note Gs, 1
	note A_, 2
	note Fs, 1
	note F_, 1
	note E_, 2
	note Ds, 1
	octave 3
	note B_, 1
	octave 4
	note Ds, 4
	note Ds, 1
	note E_, 1
	note Ds, 1
	note E_, 1
	note Fs, 2
	note Fs, 6
	duty_cycle 2
	volume_envelope 10, 6
	octave 3
	note C_, 2
	octave 2
	note G_, 2
	octave 3
	note C_, 2
	note E_, 2
	note Fs, 2
	note G_, 2
	note E_, 2
	note C_, 2
	octave 2
	note G_, 2
	octave 3
	note C_, 2
	note E_, 2
	octave 4
	note C_, 2
	octave 3
	note G_, 2
	note As, 6
	duty_cycle 3
	volume_envelope 12, 7
	vibrato 5, 2, 5
	octave 4
	note Ds, 1
	rest 1
	note Ds, 2
	volume_envelope 12, 8
	vibrato 0, 0, 0
	octave 3
	note B_, 8
	volume_envelope 12, 7
	vibrato 5, 2, 5
	note B_, 12
	rest 2
	note Fs, 2
	note B_, 2
	octave 4
	note Ds, 2
	volume_envelope 12, 8
	vibrato 0, 0, 0
	note E_, 8
	volume_envelope 12, 7
	vibrato 5, 2, 5
	note E_, 8
	note G_, 6
	note Fs, 6
	note F_, 4
	volume_envelope 12, 8
	vibrato 0, 0, 0
	note Fs, 12
	volume_envelope 12, 7
	vibrato 5, 2, 5
	note Fs, 12
	note E_, 8
	note Ds, 16
	note E_, 16
Music_LugiaBattle_Ch2_L1:
	octave 3
	note E_, 2
	rest 2
	note E_, 2
	rest 2
	note E_, 1
	rest 1
	note E_, 2
	rest 2
	note E_, 3
	rest 1
	note E_, 2
	rest 2
	note E_, 1
	rest 1
	note E_, 2
	rest 2
	note E_, 2
	rest 2
	sound_loop 2, Music_LugiaBattle_Ch2_L1
Music_LugiaBattle_Ch2_L2:
	octave 2
	note B_, 2
	rest 2
	note B_, 2
	rest 2
	note B_, 1
	rest 1
	note B_, 2
	rest 2
	note B_, 3
	rest 1
	note B_, 2
	rest 2
	note B_, 1
	rest 1
	note B_, 2
	rest 2
	note B_, 2
	rest 2
	sound_loop 2, Music_LugiaBattle_Ch2_L2
	octave 3
	note E_, 2
	rest 2
	note E_, 2
	rest 2
	note E_, 1
	rest 1
	note E_, 2
	rest 2
	note E_, 3
	rest 1
	note E_, 2
	rest 2
	note E_, 1
	rest 1
	note E_, 2
	rest 2
	note E_, 2
	rest 2
	note Gs, 2
	rest 2
	note Gs, 2
	rest 2
	note Gs, 1
	rest 1
	note Gs, 2
	rest 2
	note Gs, 3
	rest 1
	note Gs, 2
	rest 2
	note Gs, 1
	rest 1
	note Gs, 2
	rest 2
	note Gs, 2
	rest 2
	note D_, 2
	rest 2
	note D_, 2
	rest 2
	note D_, 1
	rest 1
	note D_, 2
	rest 2
	note D_, 3
	rest 1
	note D_, 2
	rest 2
	note D_, 1
	rest 1
	note As, 2
	rest 2
	note As, 2
	rest 2
	duty_cycle 0
	note_type 8, 12, 7
	vibrato 0, 0, 0
	octave 4
	note D_, 6
	note Cs, 2
	note C_, 2
	octave 3
	note B_, 2
	note As, 6
	note A_, 2
	note Gs, 2
	note G_, 2
	note Fs, 6
	note F_, 2
	note E_, 2
	note Ds, 2
	note D_, 6
	note Cs, 2
	note C_, 2
	octave 2
	note B_, 2
	note_type 12, 12, 7
	rest 16
	rest 16
	rest 16
	rest 12
	duty_cycle 3
	octave 3
	note G_, 1
	note Gs, 1
	note As, 1
	octave 4
	note C_, 1
	note D_, 2
	rest 6
	note D_, 2
	rest 10
	note D_, 4
	rest 4
	note_type 8, 12, 7
	note D_, 2
	note D_, 2
	note D_, 2
	note_type 12, 12, 7
	note E_, 2
	rest 6
	note E_, 2
	rest 6
	note Cs, 16
	sound_loop 0, Music_LugiaBattle_Ch2_L
Music_LugiaBattle_Ch3:
	note_type 12, 2, 3
	octave 6
	note G_, 1
	note Gs, 1
	note A_, 1
	note As, 1
	note G_, 1
	note Gs, 1
	note A_, 1
	note As, 1
	note G_, 1
	note Gs, 1
	note A_, 1
	note As, 1
	note G_, 1
	note Gs, 1
	note A_, 1
	note As, 1
	note G_, 1
	note Gs, 1
	note A_, 1
	note As, 1
	note G_, 1
	note Gs, 1
	note A_, 1
	note As, 1
	note G_, 1
	note Gs, 1
	note A_, 1
	note As, 1
	note G_, 1
	note Gs, 1
	note A_, 1
	note As, 1
	note G_, 1
	note Gs, 1
	note A_, 1
	note As, 1
	note G_, 1
	note Gs, 1
	note A_, 1
	note As, 1
	note G_, 1
	note Gs, 1
	note A_, 1
	note As, 1
	note G_, 1
	note Gs, 1
	note A_, 1
	note As, 2
	rest 3
	note G_, 1
	note D_, 1
	octave 5
	note G_, 1
	note D_, 1
	octave 4
	note G_, 1
	note D_, 1
	octave 3
	note G_, 1
	note D_, 1
	volume_envelope 1, 6
	note E_, 2
	rest 6
	note E_, 2
	rest 6
	note Cs, 14
	octave 2
	note Fs, 2
Music_LugiaBattle_Ch3_L:
	octave 1
	note B_, 2
	octave 2
	note Fs, 2
	octave 1
	note B_, 2
	octave 2
	note Fs, 2
	octave 1
	note B_, 2
	octave 2
	note Fs, 2
	octave 1
	note B_, 2
	octave 2
	note Fs, 2
	octave 1
	note B_, 2
	octave 2
	note Fs, 2
	octave 1
	note B_, 2
	octave 2
	note Fs, 2
	octave 1
	note B_, 2
	octave 2
	note Fs, 2
	octave 1
	note B_, 2
	octave 2
	note Fs, 2
	note C_, 2
	note G_, 2
	note C_, 2
	note G_, 2
	note C_, 2
	note G_, 2
	note C_, 2
	note G_, 2
	note C_, 2
	note G_, 2
	note C_, 2
	note G_, 2
	note C_, 2
	note G_, 2
	note C_, 2
	note G_, 2
	sound_loop 3, Music_LugiaBattle_Ch3_L
Music_LugiaBattle_Ch3_L1:
	octave 1
	note B_, 2
	octave 2
	note Fs, 2
	sound_loop 14, Music_LugiaBattle_Ch3_L1
	octave 1
	note As, 2
	octave 2
	note Fs, 2
	octave 1
	note As, 2
	octave 2
	note Fs, 2
Music_LugiaBattle_Ch3_L2:
	octave 1
	note As, 2
	octave 2
	note E_, 2
	sound_loop 8, Music_LugiaBattle_Ch3_L2
Music_LugiaBattle_Ch3_L3:
	note C_, 2
	note Fs, 2
	sound_loop 8, Music_LugiaBattle_Ch3_L3
Music_LugiaBattle_Ch3_L4:
	octave 1
	note Gs, 2
	octave 2
	note Cs, 2
	sound_loop 8, Music_LugiaBattle_Ch3_L4
Music_LugiaBattle_Ch3_L5:
	octave 1
	note A_, 2
	octave 2
	note D_, 2
	sound_loop 8, Music_LugiaBattle_Ch3_L5
Music_LugiaBattle_Ch3_L6:
	octave 1
	note As, 2
	octave 2
	note E_, 2
	sound_loop 8, Music_LugiaBattle_Ch3_L6
Music_LugiaBattle_Ch3_L7:
	note Cs, 2
	note Gs, 2
	sound_loop 8, Music_LugiaBattle_Ch3_L7
Music_LugiaBattle_Ch3_L8:
	octave 1
	note As, 2
	octave 2
	note G_, 2
	sound_loop 8, Music_LugiaBattle_Ch3_L8
	note As, 4
	rest 4
	note As, 4
	rest 4
	note As, 3
	rest 1
	note As, 3
	rest 1
	note As, 3
	rest 1
	note As, 3
	rest 1
	note As, 16
	note F_, 4
	note As, 8
	note F_, 4
	note Gs, 16
	note D_, 4
	note Gs, 8
	note D_, 4
	note G_, 2
	rest 6
	note G_, 2
	rest 6
	note D_, 4
	note G_, 2
	rest 6
	note_type 8, 1, 6
	note G_, 2
	note G_, 2
	note G_, 2
	note_type 12, 1, 6
	note C_, 2
	rest 6
	note C_, 2
	rest 6
	octave 3
	note Cs, 14
	octave 2
	note Fs, 2
	sound_loop 0, Music_LugiaBattle_Ch3_L

@ GBS entry points: switch the m4a track to GBS, then jump to the channel data.
gbs_Music_LugiaBattle_Ch1:
	gbs_switch 0
	sound_jump Music_LugiaBattle_Ch1
gbs_Music_LugiaBattle_Ch2:
	gbs_switch 1
	sound_jump Music_LugiaBattle_Ch2
gbs_Music_LugiaBattle_Ch3:
	gbs_switch 2
	sound_jump Music_LugiaBattle_Ch3

	.align 2
gbs_Music_LugiaBattle:
	channel_count 3
	channel 1, Music_LugiaBattle_Ch1
	channel 2, Music_LugiaBattle_Ch2
	channel 3, Music_LugiaBattle_Ch3
