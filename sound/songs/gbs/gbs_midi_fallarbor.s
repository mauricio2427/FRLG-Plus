	.include "asm/macros/asm.inc"
	.include "asm/macros/gbs.inc"

@ Converted from fallarbor.asm (converted from the game's MIDI with tools/midi2asm (Midi2ASM by TriteHexagon))
@ mus_fallarbor.mid
@ Converted with tools/midi2asm (Midi2ASM by TriteHexagon, ported to Python)

	.section .rodata
	.global gbs_Music_FallarborTownGB

Music_FallarborTownGB_Ch1:
	tempo 129
	volume 7, 7
	duty_cycle 2
	note_type 12, 10, 7
Music_FallarborTownGB_Ch1.loop:
	volume_envelope 5, 7
	octave 4
	note F_, 12
	note Ds, 2
	note D_, 2
	note C_, 12
	octave 3
	note As, 2
	octave 4
	note C_, 2
	note D_, 4
	note Ds, 4
	note F_, 4
	note G_, 2
	volume_envelope 3, 7
	note A_, 1
	octave 5
	note C_, 1
	volume_envelope 5, 7
	note F_, 4
	note D_, 1
	rest 1
	volume_envelope 2, 7
	note D_, 2
	volume_envelope 5, 7
	note Ds, 1
	rest 1
	volume_envelope 2, 7
	note Ds, 2
	volume_envelope 5, 7
	note F_, 1
	rest 1
	volume_envelope 2, 7
	note F_, 2
	volume_envelope 5, 7
	note G_, 1
	rest 1
	volume_envelope 2, 7
	note G_, 2
	rest 4
	volume_envelope 5, 7
	note As, 1
	rest 1
	volume_envelope 2, 7
	note As, 2
	volume_envelope 5, 7
	octave 4
	note A_, 2
	note As, 2
	octave 5
	note F_, 1
	rest 1
	volume_envelope 2, 7
	note F_, 2
	volume_envelope 5, 7
	octave 4
	note D_, 4
	octave 5
	note As, 1
	rest 1
	volume_envelope 2, 7
	note As, 2
	volume_envelope 5, 7
	octave 4
	note Ds, 4
	octave 5
	note F_, 1
	rest 1
	volume_envelope 2, 7
	note F_, 2
	rest 4
	volume_envelope 5, 7
	note As, 1
	rest 1
	volume_envelope 2, 7
	note As, 2
	volume_envelope 5, 7
	octave 4
	note Ds, 2
	note D_, 2
	octave 5
	note C_, 1
	rest 1
	volume_envelope 2, 7
	note C_, 2
	rest 4
	volume_envelope 5, 7
	note F_, 1
	rest 1
	volume_envelope 2, 7
	note F_, 2
	rest 4
	volume_envelope 5, 7
	octave 4
	note G_, 12
	note F_, 2
	note Ds, 2
	note F_, 4
	note D_, 4
	octave 3
	note As, 2
	rest 6
	octave 4
	note Ds, 8
	note Ds, 3
	note D_, 2
	note C_, 3
	note D_, 8
	note F_, 8
	note G_, 8
	rest 2
	note G_, 2
	note A_, 2
	note As, 2
	note F_, 4
	note D_, 4
	octave 3
	note As, 4
	octave 4
	note Ds, 4
	note D_, 8
	note D_, 1
	note C_, 3
	octave 3
	note G_, 2
	note A_, 1
	rest 1
	note As, 8
	volume_envelope 7, 7
	octave 4
	note F_, 2
	note Ds, 2
	note D_, 2
	note Ds, 2
	note F_, 4
	volume_envelope 5, 7
	note A_, 1
	rest 1
	volume_envelope 2, 7
	note A_, 2
	rest 4
	volume_envelope 5, 7
	note F_, 1
	rest 1
	volume_envelope 2, 7
	note F_, 2
	volume_envelope 7, 7
	note D_, 1
	note C_, 3
	volume_envelope 5, 7
	note A_, 1
	rest 1
	volume_envelope 2, 7
	note A_, 2
	volume_envelope 5, 7
	note F_, 1
	rest 1
	volume_envelope 2, 7
	note F_, 2
	volume_envelope 5, 7
	note A_, 1
	rest 1
	volume_envelope 2, 7
	note A_, 2
	volume_envelope 7, 7
	note D_, 4
	volume_envelope 5, 7
	note As, 1
	rest 1
	volume_envelope 2, 7
	note As, 2
	volume_envelope 7, 7
	note F_, 4
	note G_, 4
	note F_, 4
	volume_envelope 5, 7
	note As, 1
	rest 1
	volume_envelope 2, 7
	note As, 2
	volume_envelope 5, 7
	note F_, 1
	rest 1
	volume_envelope 2, 7
	note F_, 2
	volume_envelope 5, 7
	note As, 1
	rest 1
	volume_envelope 2, 7
	note As, 2
	volume_envelope 7, 7
	note G_, 4
	volume_envelope 5, 7
	note As, 1
	rest 1
	volume_envelope 2, 7
	note As, 2
	volume_envelope 5, 7
	note G_, 1
	rest 1
	volume_envelope 7, 7
	note G_, 2
	volume_envelope 5, 7
	octave 5
	note Ds, 1
	rest 1
	volume_envelope 2, 7
	note Ds, 2
	volume_envelope 7, 7
	octave 4
	note F_, 4
	volume_envelope 5, 7
	note As, 1
	rest 1
	volume_envelope 2, 7
	note As, 2
	volume_envelope 5, 7
	note A_, 1
	rest 1
	volume_envelope 2, 7
	note A_, 2
	volume_envelope 5, 7
	note As, 1
	rest 1
	volume_envelope 2, 7
	note As, 2
	volume_envelope 7, 7
	note D_, 4
	volume_envelope 5, 7
	octave 5
	note D_, 1
	rest 1
	volume_envelope 2, 7
	note D_, 2
	volume_envelope 7, 7
	octave 4
	note D_, 2
	volume_envelope 2, 7
	note As, 1
	volume_envelope 7, 7
	note Ds, 2
	note D_, 3
	volume_envelope 5, 7
	note F_, 1
	rest 1
	volume_envelope 2, 7
	note F_, 2
	volume_envelope 5, 7
	octave 5
	note C_, 1
	rest 1
	volume_envelope 2, 7
	note C_, 2
	volume_envelope 5, 7
	octave 4
	note A_, 1
	rest 1
	volume_envelope 2, 7
	note A_, 2
	volume_envelope 4, 7
	note F_, 2
	note Fs, 2
	volume_envelope 5, 7
	note G_, 8
	rest 2
	note G_, 2
	note A_, 2
	volume_envelope 4, 7
	note G_, 2
	note F_, 4
	volume_envelope 3, 7
	note D_, 4
	volume_envelope 4, 7
	octave 3
	note As, 2
	rest 6
	octave 4
	note Ds, 8
	note Ds, 1
	volume_envelope 5, 7
	note Ds, 2
	volume_envelope 4, 7
	note D_, 2
	note C_, 3
	note D_, 4
	note Ds, 4
	note F_, 4
	volume_envelope 5, 7
	note Fs, 4
	note G_, 7
	rest 3
	volume_envelope 4, 7
	note G_, 2
	volume_envelope 3, 7
	note A_, 2
	volume_envelope 4, 7
	note As, 2
	volume_envelope 5, 7
	octave 5
	note D_, 4
	volume_envelope 4, 7
	note C_, 4
	volume_envelope 3, 7
	octave 4
	note As, 4
	note F_, 4
	note D_, 8
	note D_, 1
	note C_, 3
	octave 3
	note G_, 2
	note A_, 1
	rest 1
	volume_envelope 5, 7
	note As, 12
	rest 12
	octave 4
	note F_, 2
	note Ds, 2
	note D_, 2
	note Ds, 2
	sound_loop 0, Music_FallarborTownGB_Ch1.loop
Music_FallarborTownGB_Ch2:
	duty_cycle 1
	note_type 12, 10, 7
Music_FallarborTownGB_Ch2.loop:
	rest 16
	rest 16
	rest 16
	volume_envelope 1, 7
	octave 3
	note F_, 12
	volume_envelope 3, 7
	note Fs, 4
	volume_envelope 2, 7
	note G_, 8
	note As, 4
	note A_, 2
	note G_, 2
	note F_, 8
	note As, 8
	note As, 8
	note F_, 8
	note A_, 16
	note A_, 8
	octave 4
	note C_, 8
	octave 3
	note F_, 8
	note As, 8
	note F_, 8
	octave 4
	note C_, 8
	octave 3
	note As, 8
	note F_, 8
	note A_, 8
	note F_, 8
	note As, 8
	note D_, 8
	note C_, 8
	note Ds, 8
	note F_, 4
	note Ds, 2
	note C_, 2
	note D_, 4
	octave 2
	note As, 4
	volume_envelope 3, 7
	note F_, 2
	octave 3
	note A_, 2
	octave 4
	note C_, 2
	octave 3
	note A_, 2
	octave 4
	note F_, 2
	note C_, 2
	octave 3
	note A_, 2
	octave 4
	note C_, 2
	octave 2
	note F_, 2
	octave 4
	note F_, 2
	octave 2
	note A_, 2
	octave 3
	note A_, 2
	octave 4
	note F_, 2
	note Ds, 2
	note C_, 2
	octave 3
	note A_, 2
	octave 2
	note As, 2
	octave 4
	note F_, 2
	octave 2
	note F_, 2
	octave 3
	note F_, 2
	octave 4
	note D_, 2
	octave 3
	note As, 2
	note F_, 2
	note As, 2
	octave 2
	note F_, 2
	octave 4
	note D_, 2
	octave 2
	note As, 2
	octave 3
	note F_, 2
	note A_, 2
	note D_, 2
	octave 4
	note C_, 2
	octave 3
	note G_, 2
	octave 2
	note As, 2
	octave 4
	note Ds, 2
	octave 3
	note As, 2
	note G_, 2
	octave 4
	note G_, 2
	octave 3
	note As, 2
	octave 4
	note C_, 2
	note Cs, 2
	note D_, 2
	octave 3
	note As, 2
	note F_, 2
	note As, 2
	octave 4
	note F_, 2
	note D_, 2
	octave 3
	note As, 2
	octave 4
	note D_, 2
	octave 2
	note As, 2
	octave 4
	note D_, 2
	octave 2
	note F_, 2
	octave 3
	note As, 2
	octave 2
	note As, 2
	octave 3
	note F_, 2
	note As, 2
	note B_, 2
	octave 4
	note C_, 2
	octave 3
	note A_, 2
	note F_, 2
	note A_, 2
	note Ds, 2
	note F_, 2
	note A_, 2
	octave 4
	note C_, 2
	octave 2
	note G_, 2
	octave 4
	note Ds, 2
	octave 3
	note As, 2
	note G_, 2
	octave 4
	note Ds, 2
	octave 3
	note As, 2
	note G_, 2
	octave 4
	note G_, 2
	note D_, 2
	octave 3
	note As, 2
	note F_, 2
	note As, 2
	note D_, 2
	note F_, 2
	note As, 2
	octave 4
	note D_, 2
	octave 2
	note A_, 2
	octave 4
	note C_, 2
	octave 3
	note A_, 2
	note F_, 2
	octave 4
	note Ds, 2
	octave 3
	note F_, 2
	note A_, 2
	note Ds, 2
	octave 4
	note D_, 2
	octave 3
	note As, 2
	note F_, 2
	note As, 2
	note D_, 2
	note F_, 2
	note As, 2
	octave 4
	note D_, 2
	octave 2
	note As, 2
	octave 4
	note Ds, 2
	note C_, 2
	octave 3
	note G_, 2
	octave 4
	note D_, 2
	note C_, 2
	octave 3
	note G_, 2
	octave 4
	note C_, 2
	note D_, 2
	octave 3
	note As, 2
	octave 4
	note F_, 2
	note D_, 2
	note As, 2
	note F_, 2
	note D_, 2
	note C_, 2
	octave 2
	note A_, 2
	octave 4
	note C_, 2
	octave 3
	note C_, 2
	note F_, 2
	octave 4
	note F_, 2
	octave 3
	note F_, 2
	note A_, 2
	note F_, 2
	octave 2
	note F_, 2
	octave 3
	note As, 2
	octave 2
	note F_, 2
	octave 3
	note Ds, 2
	octave 4
	note D_, 2
	octave 3
	note F_, 2
	note D_, 2
	note F_, 2
	octave 2
	note F_, 2
	octave 3
	note As, 2
	octave 2
	note F_, 2
	octave 3
	note D_, 2
	octave 4
	note D_, 2
	octave 3
	note F_, 2
	note D_, 2
	note F_, 2
	sound_loop 0, Music_FallarborTownGB_Ch2.loop
Music_FallarborTownGB_Ch3:
	note_type 12, 2, 0
Music_FallarborTownGB_Ch3.loop:
	rest 16
	rest 4
	volume_envelope 2, 0
	octave 3
	note F_, 2
	volume_envelope 3, 0
	note F_, 2
	volume_envelope 2, 0
	note A_, 2
	volume_envelope 3, 0
	note A_, 2
	volume_envelope 2, 0
	octave 4
	note C_, 2
	volume_envelope 3, 0
	note C_, 2
	rest 16
	rest 4
	volume_envelope 2, 0
	octave 3
	note As, 4
	note A_, 4
	note Gs, 4
	note G_, 4
	note Ds, 4
	note F_, 4
	note G_, 4
	note F_, 4
	note D_, 4
	octave 2
	note As, 4
	octave 3
	note Ds, 4
	note D_, 4
	octave 2
	note As, 4
	note G_, 4
	octave 3
	note Ds, 2
	note D_, 2
	note C_, 4
	octave 2
	note G_, 4
	note F_, 4
	octave 3
	note C_, 4
	octave 2
	note G_, 4
	octave 3
	note C_, 4
	note Ds, 4
	note G_, 4
	note F_, 4
	note D_, 4
	octave 2
	note As, 2
	rest 2
	octave 3
	note Ds, 4
	octave 2
	note F_, 4
	octave 3
	note C_, 4
	note F_, 4
	note A_, 4
	note F_, 4
	note As, 4
	note D_, 2
	rest 2
	octave 2
	note As, 4
	octave 3
	note C_, 4
	note G_, 4
	octave 4
	note C_, 4
	note Ds, 4
	note F_, 4
	note D_, 4
	octave 3
	note As, 4
	octave 4
	note Ds, 4
	octave 2
	note F_, 4
	octave 3
	note C_, 4
	note F_, 4
	note A_, 4
	octave 2
	note As, 8
	rest 8
	note F_, 12
	note A_, 2
	octave 3
	note C_, 2
	octave 2
	note F_, 2
	rest 2
	note F_, 4
	note A_, 2
	octave 3
	note C_, 2
	octave 2
	note F_, 2
	note A_, 2
	note As, 12
	octave 3
	note D_, 2
	note F_, 2
	octave 2
	note As, 2
	rest 2
	octave 3
	note As, 4
	note A_, 4
	note F_, 4
	note Ds, 12
	note F_, 2
	note G_, 2
	note F_, 2
	rest 2
	note F_, 4
	octave 2
	note As, 4
	octave 3
	note Ds, 4
	note D_, 4
	octave 2
	note As, 4
	note G_, 4
	octave 3
	note Ds, 2
	note D_, 2
	note C_, 2
	rest 2
	note C_, 4
	octave 2
	note Ds, 4
	note F_, 4
	note G_, 4
	octave 3
	note C_, 4
	note Ds, 4
	note G_, 4
	note F_, 4
	note D_, 4
	octave 2
	note As, 2
	rest 2
	octave 3
	note Ds, 4
	octave 2
	note F_, 4
	octave 3
	note C_, 4
	note F_, 4
	note A_, 4
	note F_, 4
	note As, 4
	note D_, 2
	rest 2
	octave 2
	note As, 4
	octave 3
	note C_, 4
	note G_, 4
	octave 4
	note C_, 4
	note Ds, 4
	note F_, 4
	note D_, 4
	octave 3
	note As, 4
	octave 4
	note F_, 4
	octave 2
	note F_, 4
	octave 3
	note C_, 4
	note F_, 4
	note A_, 4
	octave 2
	note As, 12
	note Gs, 2
	note A_, 2
	note As, 8
	octave 3
	note F_, 8
	sound_loop 0, Music_FallarborTownGB_Ch3.loop

@ GBS entry points: switch the m4a track to GBS, then jump to the channel data.
gbs_Music_FallarborTownGB_Ch1:
	gbs_switch 0
	sound_jump Music_FallarborTownGB_Ch1
gbs_Music_FallarborTownGB_Ch2:
	gbs_switch 1
	sound_jump Music_FallarborTownGB_Ch2
gbs_Music_FallarborTownGB_Ch3:
	gbs_switch 2
	sound_jump Music_FallarborTownGB_Ch3

	.align 2
gbs_Music_FallarborTownGB:
	channel_count 3
	channel 1, Music_FallarborTownGB_Ch1
	channel 2, Music_FallarborTownGB_Ch2
	channel 3, Music_FallarborTownGB_Ch3
