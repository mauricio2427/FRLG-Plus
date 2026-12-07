	.include "asm/macros/asm.inc"
	.include "asm/macros/gbs.inc"

@ Converted from fortreeCity.asm (TriteHexagon, Trite_ASM_Repository (free to use with credit))
@ Coverted using MIDI2ASM
@ Code by TriteHexagon
@ Version 5.0.1 (7-Feb-2021)
@ Visit github.com/TriteHexagon/Midi2ASM-Converter for up-to-date versions.

	.section .rodata
	.global gbs_Music_FortreeCity

Music_FortreeCity_Ch1:
	volume 7, 7
	duty_cycle 1
	note_type 8, 10, 7
	tempo 149
	rest 16
	rest 16
	rest 8
	octave 2
	volume_envelope 9, 7
	note C_, 2
	note D_, 4
	note E_, 2
Music_FortreeCity_Ch1_loop:
	note F_, 4
	note F_, 1
	rest 5
	note F_, 1
	rest 5
	note F_, 1
	rest 5
	note F_, 1
	rest 1
	note As, 1
	rest 1
	note As, 1
	rest 3
	note As, 1
	rest 3
	note As, 1
	rest 5
	note As, 1
	rest 5
	note As, 1
	rest 1
	note As, 4
	note As, 1
	rest 5
	note As, 1
	rest 5
	note As, 1
	rest 1
	octave 3
	note C_, 4
	octave 2
	note As, 2
	note A_, 4
	note F_, 1
	rest 5
	note F_, 1
	rest 5
	note F_, 1
	rest 1
	note G_, 4
	note A_, 1
	rest 1
	note As, 2
	rest 2
	note A_, 2
	note As, 2
	rest 2
	note G_, 6
	octave 3
	note D_, 2
	note C_, 4
	octave 2
	note As, 2
	octave 3
	note C_, 2
	rest 2
	note C_, 2
	octave 2
	note A_, 2
	rest 2
	octave 3
	note C_, 6
	octave 2
	note As, 2
	note A_, 4
	note G_, 2
	note F_, 2
	rest 2
	note G_, 2
	note As, 2
	rest 2
	octave 3
	note D_, 4
	rest 2
	note D_, 2
	note E_, 2
	rest 2
	note D_, 2
	note C_, 3
	rest 1
	note C_, 2
	rest 4
	note C_, 2
	note As, 2
	note A_, 2
	note G_, 2
	note E_, 2
	note D_, 2
	note C_, 2
	octave 2
	note F_, 4
	note F_, 1
	rest 5
	note F_, 1
	rest 5
	note F_, 1
	rest 5
	note F_, 1
	rest 1
	note As, 1
	rest 1
	note As, 1
	rest 3
	note As, 1
	rest 3
	note As, 1
	rest 5
	note As, 1
	rest 5
	note As, 1
	rest 1
	note As, 4
	note As, 1
	rest 5
	note As, 1
	rest 5
	note As, 2
	octave 3
	note C_, 4
	octave 2
	note As, 2
	note A_, 4
	note F_, 1
	rest 5
	note F_, 1
	rest 5
	note F_, 1
	rest 1
	note G_, 4
	note A_, 1
	rest 1
	note As, 2
	rest 2
	note A_, 2
	note As, 2
	rest 2
	octave 3
	note D_, 4
	rest 2
	octave 2
	note G_, 2
	note A_, 4
	note As, 2
	note A_, 2
	rest 2
	note As, 2
	octave 3
	note C_, 2
	rest 2
	note E_, 2
	note D_, 4
	rest 8
	octave 4
	volume_envelope 7, 7
	note F_, 1
	rest 1
	note C_, 1
	rest 1
	octave 3
	note G_, 1
	rest 1
	note G_, 1
	rest 1
	note C_, 1
	rest 1
	note G_, 1
	rest 1
	octave 4
	note C_, 6
	rest 6
	note E_, 1
	rest 1
	note C_, 1
	rest 1
	octave 3
	note G_, 1
	rest 1
	note G_, 1
	rest 1
	note C_, 1
	rest 1
	note G_, 1
	rest 1
	octave 4
	note C_, 4
	octave 2
	volume_envelope 9, 7
	note C_, 1
	rest 1
	note D_, 1
	rest 3
	note E_, 2
	sound_loop 0, Music_FortreeCity_Ch1_loop
Music_FortreeCity_Ch2:
	duty_cycle 2
	note_type 8, 10, 7
	octave 1
	note F_, 1
	rest 1
	note F_, 1
	rest 3
	octave 2
	note C_, 1
	rest 3
	octave 1
	note F_, 1
	rest 1
	note F_, 4
	rest 6
	note F_, 1
	rest 1
	note F_, 9
	rest 1
	note F_, 1
	rest 1
	note C_, 2
	rest 2
	note C_, 2
	note D_, 4
	note E_, 2
Music_FortreeCity_Ch2_loop:
	note F_, 9
	rest 1
	note F_, 2
	rest 10
	note F_, 1
	rest 1
	note As, 1
	rest 1
	note As, 1
	rest 3
	octave 2
	note D_, 1
	rest 3
	octave 1
	note As, 1
	rest 1
	note As, 4
	rest 6
	note F_, 1
	rest 1
	note As, 9
	rest 1
	note As, 2
	rest 10
	note As, 1
	rest 1
	note F_, 1
	rest 1
	note F_, 1
	rest 3
	octave 2
	note F_, 2
	rest 2
	octave 1
	note F_, 1
	rest 1
	note F_, 4
	rest 6
	note A_, 1
	rest 1
	note G_, 2
	rest 4
	note G_, 2
	note D_, 2
	note F_, 2
	note G_, 2
	rest 4
	note G_, 1
	rest 3
	note G_, 1
	rest 1
	note A_, 2
	rest 4
	note A_, 2
	note E_, 2
	note G_, 2
	note A_, 2
	rest 4
	note A_, 1
	rest 3
	note A_, 1
	rest 1
	note As, 2
	rest 4
	note As, 2
	note F_, 2
	note G_, 2
	note As, 2
	rest 2
	octave 2
	note D_, 2
	note C_, 4
	octave 1
	note As, 2
	octave 2
	note C_, 3
	rest 1
	note C_, 2
	rest 4
	note C_, 2
	octave 1
	note C_, 2
	note D_, 2
	note E_, 2
	note G_, 2
	note A_, 2
	note As, 2
	note F_, 9
	rest 1
	note F_, 2
	rest 10
	note F_, 2
	note As, 1
	rest 1
	note As, 1
	rest 3
	octave 2
	note D_, 1
	rest 3
	octave 1
	note As, 1
	rest 1
	note As, 2
	rest 2
	note As, 2
	note A_, 4
	note F_, 2
	note As, 9
	rest 1
	note As, 2
	rest 4
	note As, 1
	rest 1
	note A_, 4
	note G_, 1
	rest 1
	note F_, 1
	rest 1
	note F_, 1
	rest 3
	octave 2
	note F_, 2
	rest 2
	octave 1
	note F_, 1
	rest 1
	note F_, 2
	rest 2
	note F_, 1
	rest 1
	note G_, 4
	note A_, 2
	note G_, 2
	rest 2
	note G_, 2
	octave 2
	note G_, 4
	octave 1
	note G_, 4
	rest 2
	note G_, 1
	rest 1
	octave 2
	note D_, 4
	octave 1
	note As, 2
	octave 2
	note D_, 6
	note E_, 6
	note F_, 6
	note F_, 1
	rest 3
	octave 1
	note F_, 1
	rest 1
	octave 2
	note C_, 9
	rest 1
	note C_, 2
	rest 4
	note C_, 2
	rest 4
	note C_, 1
	rest 1
	note C_, 9
	rest 1
	note C_, 2
	rest 4
	octave 1
	note C_, 2
	note D_, 4
	note E_, 2
	sound_loop 0, Music_FortreeCity_Ch2_loop
Music_FortreeCity_Ch3:
	note_type 8, 1, 2
	octave 5
	note F_, 2
	rest 2
	note E_, 2
	note C_, 2
	rest 2
	octave 4
	note As, 2
	note A_, 2
	rest 2
	note G_, 2
	note A_, 2
	rest 2
	note As, 2
	octave 5
	note C_, 16
	rest 8
Music_FortreeCity_Ch3_loop:
	octave 4
	note F_, 2
	rest 2
	note A_, 2
	note As, 2
	rest 2
	octave 5
	note C_, 2
	rest 4
	note D_, 2
	note E_, 2
	rest 2
	note F_, 2
	note G_, 8
	rest 2
	note F_, 12
	rest 2
	note G_, 8
	rest 2
	note F_, 6
	note Cs, 2
	note Ds, 2
	rest 2
	note Cs, 2
	note C_, 16
	note C_, 4
	rest 4
	octave 4
	note As, 2
	rest 2
	note A_, 2
	note As, 2
	rest 2
	note G_, 2
	rest 4
	note G_, 2
	note A_, 2
	rest 2
	note As, 2
	octave 5
	note C_, 2
	rest 2
	note C_, 2
	octave 4
	note A_, 2
	rest 2
	octave 5
	note C_, 12
	rest 2
	note D_, 2
	rest 2
	note C_, 2
	note D_, 2
	rest 2
	octave 4
	note As, 2
	rest 4
	octave 5
	note F_, 2
	note G_, 2
	rest 2
	note F_, 2
	note E_, 16
	note E_, 4
	rest 4
	octave 4
	note F_, 2
	rest 2
	note A_, 2
	note As, 2
	rest 2
	octave 5
	note C_, 2
	rest 4
	note D_, 2
	note E_, 2
	rest 2
	note F_, 2
	note G_, 8
	rest 2
	note F_, 12
	rest 2
	note G_, 8
	rest 2
	note F_, 4
	rest 2
	note E_, 2
	note F_, 2
	rest 2
	note G_, 2
	note A_, 16
	note A_, 4
	rest 4
	note As, 2
	rest 2
	note A_, 2
	note As, 2
	rest 2
	note D_, 2
	rest 4
	note G_, 2
	note A_, 2
	rest 2
	note As, 2
	note A_, 2
	rest 4
	note G_, 2
	rest 4
	note F_, 2
	rest 4
	octave 4
	note A_, 2
	rest 2
	note As, 2
	octave 5
	note C_, 16
	rest 2
	note C_, 2
	rest 2
	note D_, 2
	note E_, 16
	note E_, 8
	sound_loop 0, Music_FortreeCity_Ch3_loop
Music_FortreeCity_Ch4:
	toggle_noise 3
	drum_speed 8
	note As, 2
	note D_, 4
	note D_, 4
	note D_, 2
	note D_, 4
	note As, 2
	note C_, 2
	note D_, 2
	note D_, 2
	note As, 2
	note D_, 4
	note D_, 2
	note D_, 2
	note D_, 2
	note D_, 4
	note As, 2
	note C_, 2
	note D_, 2
	note C_, 2
Music_FortreeCity_Ch4_loop:
	sound_call Music_FortreeCity_Ch4_Bar3
	sound_call Music_FortreeCity_Ch4_Bar4
	sound_call Music_FortreeCity_Ch4_Bar3
	sound_call Music_FortreeCity_Ch4_Bar4
Music_FortreeCity_Ch4_Bar7:
	note As, 2
	rest 2
	note D_, 2
	note D_, 2
	rest 2
	note As, 2
	note As, 2
	rest 2
	note D_, 2
	note C_, 2
	note D_, 2
	note D_, 2
	sound_loop 4, Music_FortreeCity_Ch4_Bar7
	sound_call Music_FortreeCity_Ch4_Bar11
	sound_call Music_FortreeCity_Ch4_Bar12
	sound_call Music_FortreeCity_Ch4_Bar11
	sound_call Music_FortreeCity_Ch4_Bar12
	note C_, 2
	rest 2
	note C_, 2
	note As, 4
	note C_, 2
	rest 4
	note As, 2
	note C_, 4
	note As, 2
	note As, 4
	rest 2
	note C_, 4
	note As, 2
	note As, 4
	rest 2
	note C_, 4
	rest 2
	sound_call Music_FortreeCity_Ch4_Bar11
	sound_call Music_FortreeCity_Ch4_Bar12
	sound_loop 0, Music_FortreeCity_Ch4_loop
Music_FortreeCity_Ch4_Bar3:
	note As, 2
	note D_, 2
	rest 2
	note D_, 2
	rest 2
	note D_, 2
	note D_, 2
	rest 2
	note As, 2
	note C_, 2
	note D_, 2
	note D_, 2
	sound_ret
Music_FortreeCity_Ch4_Bar4:
	note As, 2
	note D_, 2
	rest 2
	note D_, 2
	note D_, 2
	note D_, 2
	note D_, 2
	rest 2
	note As, 2
	note C_, 2
	note D_, 2
	note D_, 2
	sound_ret
Music_FortreeCity_Ch4_Bar11:
	note As, 4
	note D_, 2
	note C_, 2
	note D_, 2
	note As, 2
	note As, 4
	note D_, 2
	note C_, 4
	note D_, 1
	note D_, 1
	sound_ret
Music_FortreeCity_Ch4_Bar12:
	note As, 2
	rest 2
	note D_, 2
	note C_, 2
	note D_, 2
	note As, 2
	note As, 4
	note D_, 2
	note C_, 4
	note As, 2
	sound_ret

@ GBS entry points: switch the m4a track to GBS, then jump to the channel data.
gbs_Music_FortreeCity_Ch1:
	gbs_switch 0
	sound_jump Music_FortreeCity_Ch1
gbs_Music_FortreeCity_Ch2:
	gbs_switch 1
	sound_jump Music_FortreeCity_Ch2
gbs_Music_FortreeCity_Ch3:
	gbs_switch 2
	sound_jump Music_FortreeCity_Ch3
gbs_Music_FortreeCity_Ch4:
	gbs_switch 3
	sound_jump Music_FortreeCity_Ch4

	.align 2
gbs_Music_FortreeCity:
	channel_count 4
	channel 1, Music_FortreeCity_Ch1
	channel 2, Music_FortreeCity_Ch2
	channel 3, Music_FortreeCity_Ch3
	channel 4, Music_FortreeCity_Ch4
