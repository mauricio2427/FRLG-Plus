	.include "asm/macros/asm.inc"
	.include "asm/macros/gbs.inc"

@ Converted from new_game_exit.asm (converted with tools/midi2asm from the game's MIDI)
@ mus_rg_new_game_exit.mid
@ Converted with tools/midi2asm (Midi2ASM by TriteHexagon, ported to Python)

	.section .rodata
	.global gbs_Music_NewGameExitGB

Music_NewGameExitGB_Ch1:
	tempo 159
	volume 7, 7
	duty_cycle 2
	note_type 12, 10, 7
	rest 4
	volume_envelope 13, 7
	octave 3
	note B_, 1
	rest 7
	sound_ret
Music_NewGameExitGB_Ch2:
	duty_cycle 1
	note_type 12, 10, 7
	rest 4
	volume_envelope 10, 7
	octave 3
	note G_, 1
	rest 7
	sound_ret
Music_NewGameExitGB_Ch3:
	note_type 12, 2, 0
	volume_envelope 1, 0
	octave 2
	note Fs, 4
	rest 8
	sound_ret
Music_NewGameExitGB_Ch4:
	toggle_noise 3
	drum_speed 12
	drum_note 1, 1
	drum_note 1, 1
	drum_note 1, 1
	drum_note 1, 1
	drum_note 1, 8
	sound_ret

@ GBS entry points: switch the m4a track to GBS, then jump to the channel data.
gbs_Music_NewGameExitGB_Ch1:
	gbs_switch 0
	sound_jump Music_NewGameExitGB_Ch1
gbs_Music_NewGameExitGB_Ch2:
	gbs_switch 1
	sound_jump Music_NewGameExitGB_Ch2
gbs_Music_NewGameExitGB_Ch3:
	gbs_switch 2
	sound_jump Music_NewGameExitGB_Ch3
gbs_Music_NewGameExitGB_Ch4:
	gbs_switch 3
	sound_jump Music_NewGameExitGB_Ch4

	.align 2
gbs_Music_NewGameExitGB:
	channel_count 4
	channel 1, Music_NewGameExitGB_Ch1
	channel 2, Music_NewGameExitGB_Ch2
	channel 3, Music_NewGameExitGB_Ch3
	channel 4, Music_NewGameExitGB_Ch4
