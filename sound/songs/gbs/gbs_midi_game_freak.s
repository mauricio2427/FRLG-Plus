	.include "asm/macros/asm.inc"
	.include "asm/macros/gbs.inc"

@ Converted from game_freak.asm (converted with tools/midi2asm from the game's MIDI)
@ mus_rg_game_freak.mid
@ Converted with tools/midi2asm (Midi2ASM by TriteHexagon, ported to Python)

	.section .rodata
	.global gbs_Music_GameFreakGB

Music_GameFreakGB_Ch1:
	tempo 127
	volume 7, 7
	duty_cycle 2
	note_type 12, 10, 7
	volume_envelope 13, 7
	octave 6
	note D_, 1
	octave 5
	note F_, 1
	note A_, 1
	octave 6
	note C_, 1
	octave 5
	note E_, 1
	note F_, 1
	note C_, 1
	note D_, 1
	volume_envelope 5, 7
	octave 6
	note E_, 1
	octave 5
	note A_, 1
	octave 6
	note C_, 1
	octave 5
	note E_, 1
	note F_, 1
	note A_, 1
	note D_, 1
	note E_, 1
	octave 4
	note A_, 1
	volume_envelope 1, 7
	octave 6
	note C_, 1
	note D_, 1
	octave 5
	note F_, 1
	note A_, 1
	note D_, 1
	note E_, 1
	note F_, 1
	note C_, 1
	octave 4
	note C_, 1
	note G_, 1
	octave 5
	note D_, 1
	octave 4
	note Ds, 1
	volume_envelope 2, 7
	octave 5
	note C_, 1
	note G_, 1
	volume_envelope 3, 7
	octave 4
	note G_, 1
	octave 5
	note D_, 1
	note Gs, 1
	octave 4
	note Gs, 1
	octave 5
	note Ds, 1
	octave 6
	note C_, 1
	volume_envelope 5, 7
	note C_, 1
	volume_envelope 9, 7
	note D_, 1
	octave 5
	note G_, 1
	note C_, 1
	octave 4
	note Ds, 1
	volume_envelope 5, 7
	octave 6
	note D_, 1
	octave 5
	note G_, 1
	note C_, 1
	volume_envelope 9, 7
	note A_, 1
	note D_, 1
	octave 4
	note G_, 1
	note C_, 1
	volume_envelope 5, 7
	octave 5
	note A_, 1
	note D_, 1
	octave 4
	note G_, 1
	volume_envelope 2, 7
	octave 6
	note C_, 1
	octave 5
	note F_, 1
	octave 4
	note As, 1
	volume_envelope 6, 7
	note C_, 1
	note E_, 1
	note G_, 1
	rest 15
	volume_envelope 1, 7
	octave 6
	note E_, 12
	sound_ret
Music_GameFreakGB_Ch2:
	duty_cycle 1
	note_type 12, 10, 7
	volume_envelope 8, 7
	octave 5
	note A_, 1
	note D_, 1
	note E_, 1
	note F_, 1
	note C_, 1
	note D_, 1
	octave 4
	note F_, 1
	note A_, 1
	volume_envelope 5, 7
	octave 6
	note C_, 1
	octave 5
	note E_, 1
	note F_, 1
	note C_, 1
	note D_, 1
	note E_, 1
	octave 4
	note A_, 1
	octave 5
	note C_, 1
	octave 4
	note E_, 1
	volume_envelope 2, 7
	octave 5
	note F_, 1
	note A_, 1
	note D_, 1
	note E_, 1
	octave 4
	note A_, 1
	octave 5
	note C_, 1
	note D_, 1
	octave 4
	note F_, 1
	rest 16
	rest 14
	volume_envelope 4, 7
	octave 3
	note C_, 1
	note E_, 1
	note G_, 1
	rest 15
	volume_envelope 1, 7
	octave 5
	note E_, 12
	sound_ret
Music_GameFreakGB_Ch3:
	note_type 12, 2, 0
	rest 1
	volume_envelope 2, 0
	octave 7
	note C_, 1
	note D_, 1
	octave 6
	note F_, 1
	note A_, 1
	note D_, 1
	note E_, 1
	note F_, 1
	note C_, 1
	volume_envelope 3, 0
	octave 7
	note D_, 1
	octave 6
	note F_, 1
	note A_, 1
	octave 7
	note C_, 1
	octave 6
	note E_, 1
	note F_, 1
	note C_, 1
	note D_, 1
	octave 7
	note E_, 1
	octave 6
	note A_, 1
	octave 7
	note C_, 1
	octave 6
	note E_, 1
	note F_, 1
	note A_, 1
	note D_, 1
	note E_, 1
	octave 3
	note C_, 13
	volume_envelope 2, 0
	octave 2
	note G_, 4
	rest 1
	note A_, 2
	note F_, 7
	note D_, 3
	note E_, 16
	note E_, 14
	sound_ret

@ GBS entry points: switch the m4a track to GBS, then jump to the channel data.
gbs_Music_GameFreakGB_Ch1:
	gbs_switch 0
	sound_jump Music_GameFreakGB_Ch1
gbs_Music_GameFreakGB_Ch2:
	gbs_switch 1
	sound_jump Music_GameFreakGB_Ch2
gbs_Music_GameFreakGB_Ch3:
	gbs_switch 2
	sound_jump Music_GameFreakGB_Ch3

	.align 2
gbs_Music_GameFreakGB:
	channel_count 3
	channel 1, Music_GameFreakGB_Ch1
	channel 2, Music_GameFreakGB_Ch2
	channel 3, Music_GameFreakGB_Ch3
