	.include "asm/macros/asm.inc"
	.include "asm/macros/gbs.inc"

@ Converted from b_tower_rs.asm (converted with tools/midi2asm from sound/songs/midi/mus_b_tower_rs.mid)
@ mus_b_tower_rs.mid
@ Converted with tools/midi2asm (Midi2ASM by TriteHexagon, ported to Python)

	.section .rodata
	.global gbs_Music_BattleTowerRSGB

Music_BattleTowerRSGB_Ch1:
	tempo 149
	volume 7, 7
	duty_cycle 2
	note_type 12, 10, 7
	volume_envelope 13, 7
	octave 3
	note C_, 1
	note F_, 1
	octave 4
	note C_, 2
Music_BattleTowerRSGB_Ch1.loop:
	volume_envelope 9, 7
	octave 4
	note As, 5
	rest 1
	octave 3
	note As, 1
	octave 4
	note F_, 1
	note As, 3
	rest 1
	note As, 1
	octave 5
	note C_, 1
	octave 4
	note As, 2
	note A_, 5
	rest 1
	note A_, 1
	note As, 1
	octave 5
	note C_, 2
	octave 4
	note As, 4
	note A_, 2
	note As, 5
	rest 1
	octave 3
	note As, 1
	octave 4
	note F_, 1
	note As, 4
	note G_, 1
	note A_, 1
	note As, 2
	note A_, 5
	rest 1
	note C_, 1
	note D_, 1
	note Ds, 2
	note D_, 4
	note C_, 2
	octave 3
	note F_, 14
	volume_envelope 13, 7
	note A_, 2
	note As, 1
	rest 1
	note As, 4
	note F_, 1
	note As, 1
	octave 4
	note F_, 4
	note Ds, 2
	note D_, 2
	note Ds, 2
	rest 1
	octave 3
	note As, 1
	note F_, 2
	volume_envelope 8, 7
	octave 4
	note C_, 1
	note D_, 1
	note Ds, 2
	note F_, 4
	note C_, 2
	note D_, 8
	volume_envelope 13, 7
	note F_, 4
	note Ds, 2
	note D_, 2
	note Ds, 2
	rest 1
	note C_, 1
	note D_, 2
	volume_envelope 8, 7
	note Ds, 1
	note C_, 1
	note D_, 2
	note As, 4
	note F_, 2
	note G_, 1
	rest 1
	note G_, 5
	volume_envelope 13, 7
	note D_, 1
	note Ds, 4
	octave 3
	note G_, 4
	octave 4
	note D_, 1
	rest 1
	note D_, 4
	note C_, 1
	note D_, 1
	octave 3
	note As, 4
	volume_envelope 8, 7
	note G_, 4
	volume_envelope 13, 7
	octave 4
	note C_, 1
	rest 1
	note C_, 4
	note Ds, 1
	note D_, 1
	note Ds, 4
	volume_envelope 8, 7
	note Ds, 4
	note D_, 1
	rest 1
	note D_, 4
	note Ds, 1
	note D_, 1
	note C_, 7
	rest 1
	volume_envelope 13, 7
	octave 3
	note As, 5
	rest 2
	octave 4
	note Ds, 1
	note F_, 4
	note Ds, 2
	note D_, 2
	volume_envelope 7, 7
	note G_, 5
	rest 1
	note G_, 1
	note A_, 1
	note As, 4
	octave 5
	note Ds, 2
	note D_, 2
	note Ds, 2
	octave 4
	note As, 2
	rest 3
	octave 5
	note Ds, 1
	note Ds, 2
	octave 4
	note As, 2
	volume_envelope 13, 7
	note F_, 2
	rest 1
	volume_envelope 7, 7
	octave 5
	note Ds, 1
	note D_, 2
	octave 4
	note As, 2
	rest 2
	note As, 1
	octave 5
	note D_, 1
	note Ds, 2
	note D_, 2
	note C_, 2
	octave 4
	note C_, 1
	note E_, 1
	note F_, 6
	note D_, 1
	note F_, 1
	note As, 4
	octave 5
	note C_, 2
	note D_, 2
	note Ds, 6
	note F_, 2
	note G_, 2
	note F_, 4
	note Ds, 2
	note Cs, 1
	rest 1
	octave 4
	note As, 1
	rest 4
	octave 5
	note Cs, 1
	octave 4
	note As, 4
	note Fs, 2
	note As, 2
	note A_, 5
	rest 2
	note A_, 1
	note A_, 2
	rest 2
	volume_envelope 13, 7
	octave 3
	note C_, 1
	note F_, 1
	octave 4
	note C_, 2
	sound_loop 0, Music_BattleTowerRSGB_Ch1.loop
Music_BattleTowerRSGB_Ch2:
	duty_cycle 1
	note_type 12, 10, 7
	rest 4
Music_BattleTowerRSGB_Ch2.loop:
	volume_envelope 6, 7
	octave 4
	note D_, 11
	rest 2
	note C_, 1
	octave 3
	note As, 2
	octave 4
	note C_, 11
	rest 5
	note D_, 11
	rest 2
	note C_, 1
	note D_, 2
	octave 3
	note A_, 16
	rest 16
	note F_, 1
	rest 1
	note F_, 1
	rest 4
	note F_, 1
	note F_, 2
	note F_, 2
	rest 2
	note F_, 2
	note C_, 1
	rest 1
	note C_, 1
	rest 4
	note C_, 1
	note C_, 2
	note F_, 2
	rest 2
	note C_, 2
	note F_, 1
	rest 1
	note F_, 1
	rest 4
	note F_, 1
	note F_, 2
	note F_, 2
	rest 2
	note F_, 2
	note Ds, 1
	rest 1
	note Ds, 1
	rest 4
	note Ds, 1
	note F_, 2
	note As, 2
	rest 2
	note F_, 2
	volume_envelope 7, 7
	note Ds, 1
	note As, 1
	octave 4
	note Ds, 1
	note G_, 1
	octave 5
	note Ds, 1
	octave 4
	note As, 1
	note Ds, 1
	octave 3
	note G_, 1
	note Ds, 1
	note As, 1
	note Ds, 1
	octave 4
	note G_, 1
	octave 5
	note Ds, 1
	octave 4
	note As, 1
	note Ds, 1
	octave 3
	note G_, 1
	octave 2
	note As, 1
	octave 3
	note F_, 1
	note As, 1
	octave 4
	note D_, 1
	note As, 1
	note F_, 1
	octave 3
	note As, 1
	note D_, 1
	octave 2
	note As, 1
	octave 3
	note F_, 1
	octave 2
	note As, 1
	octave 4
	note D_, 1
	note As, 1
	note F_, 1
	octave 3
	note As, 1
	note D_, 1
	octave 2
	note Gs, 1
	octave 3
	note Ds, 1
	note Gs, 1
	octave 4
	note C_, 1
	note Gs, 1
	note Ds, 1
	octave 3
	note Gs, 1
	note C_, 1
	octave 2
	note Gs, 1
	octave 3
	note Ds, 1
	octave 2
	note Gs, 1
	octave 4
	note C_, 1
	note Gs, 1
	note Ds, 1
	octave 3
	note Gs, 1
	note C_, 1
	octave 2
	note As, 1
	octave 3
	note F_, 1
	note As, 1
	octave 4
	note D_, 1
	note As, 1
	note F_, 1
	octave 3
	note As, 1
	note D_, 1
	octave 2
	note As, 1
	octave 3
	note F_, 1
	note As, 1
	octave 4
	note D_, 1
	note F_, 1
	note As, 1
	octave 5
	note D_, 1
	note F_, 1
	volume_envelope 6, 7
	octave 3
	note F_, 1
	rest 1
	note F_, 1
	rest 4
	note F_, 1
	note F_, 6
	octave 2
	note As, 2
	octave 3
	note Ds, 5
	rest 1
	note Ds, 1
	note F_, 1
	note G_, 4
	note As, 2
	note A_, 2
	note As, 2
	note Fs, 2
	rest 3
	note As, 1
	note As, 2
	note Fs, 2
	rest 3
	note As, 1
	note As, 2
	note F_, 2
	rest 2
	note F_, 1
	note As, 1
	octave 4
	note C_, 2
	octave 3
	note As, 2
	note A_, 2
	note C_, 2
	note As, 2
	note F_, 2
	rest 3
	note As, 1
	octave 4
	note D_, 4
	note Ds, 2
	note F_, 2
	note Ds, 2
	octave 3
	note As, 2
	rest 3
	note As, 1
	note As, 2
	octave 4
	note C_, 4
	note Ds, 2
	note Cs, 2
	octave 3
	note Cs, 2
	rest 3
	note As, 1
	note Cs, 2
	rest 2
	octave 2
	note As, 2
	octave 3
	note Cs, 2
	note C_, 5
	rest 2
	note C_, 1
	note C_, 2
	rest 6
	sound_loop 0, Music_BattleTowerRSGB_Ch2.loop
Music_BattleTowerRSGB_Ch3:
	note_type 12, 2, 0
	rest 4
Music_BattleTowerRSGB_Ch3.loop:
	volume_envelope 2, 0
	octave 2
	note As, 1
	rest 1
	note As, 1
	rest 4
	note As, 1
	note As, 2
	note As, 2
	rest 2
	note As, 2
	note F_, 1
	rest 1
	note F_, 1
	rest 4
	note F_, 1
	note F_, 2
	note F_, 2
	rest 2
	note F_, 2
	note As, 1
	rest 1
	note As, 1
	rest 4
	note As, 1
	note As, 2
	note As, 2
	rest 2
	note As, 2
	note F_, 1
	rest 1
	note F_, 1
	rest 4
	note F_, 1
	note F_, 2
	note F_, 2
	rest 2
	note F_, 1
	octave 3
	note C_, 1
	note F_, 4
	note Ds, 4
	note D_, 4
	note C_, 4
	octave 2
	note As, 1
	rest 1
	note As, 1
	rest 4
	note As, 1
	note As, 2
	note As, 2
	rest 2
	note As, 2
	note F_, 1
	rest 1
	note F_, 1
	rest 4
	note F_, 1
	note F_, 2
	octave 3
	note C_, 2
	rest 2
	octave 2
	note F_, 2
	note As, 1
	rest 1
	note As, 1
	rest 4
	note As, 1
	note As, 2
	note As, 2
	rest 2
	note As, 2
	note Gs, 1
	rest 1
	note Gs, 1
	rest 4
	note Gs, 1
	note As, 2
	octave 3
	note F_, 2
	rest 2
	octave 2
	note As, 2
	octave 3
	note Ds, 2
	rest 2
	note Ds, 2
	rest 2
	note Ds, 2
	rest 2
	note Ds, 2
	rest 2
	note D_, 2
	rest 2
	note D_, 2
	rest 2
	note D_, 2
	rest 2
	note D_, 2
	rest 2
	note C_, 2
	rest 2
	note C_, 2
	rest 2
	note C_, 2
	rest 2
	note C_, 2
	rest 2
	octave 2
	note As, 2
	rest 2
	note As, 2
	rest 2
	note F_, 8
	note As, 2
	octave 3
	note F_, 2
	rest 3
	octave 2
	note As, 1
	note As, 1
	rest 1
	octave 3
	note F_, 2
	rest 2
	octave 2
	note As, 2
	note Ds, 2
	note As, 2
	rest 3
	note Ds, 1
	note Ds, 1
	rest 1
	note As, 2
	rest 2
	note Ds, 2
	note Ds, 2
	note As, 2
	rest 3
	note Ds, 1
	note Ds, 1
	rest 1
	note As, 2
	rest 2
	note Ds, 2
	note As, 2
	octave 3
	note F_, 2
	rest 3
	octave 2
	note As, 1
	note F_, 2
	note G_, 2
	note A_, 2
	octave 3
	note C_, 2
	octave 2
	note As, 2
	note F_, 2
	rest 3
	note As, 1
	note As, 2
	octave 3
	note C_, 4
	note D_, 2
	note Ds, 2
	octave 2
	note As, 2
	rest 3
	octave 3
	note Ds, 1
	note Ds, 2
	note F_, 4
	note G_, 2
	note Fs, 2
	octave 2
	note Fs, 2
	rest 3
	octave 3
	note Cs, 1
	octave 2
	note Fs, 2
	octave 3
	note Cs, 2
	rest 3
	octave 2
	note Fs, 1
	note F_, 2
	octave 3
	note F_, 2
	rest 3
	octave 2
	note F_, 1
	note F_, 2
	rest 6
	sound_loop 0, Music_BattleTowerRSGB_Ch3.loop
Music_BattleTowerRSGB_Ch4:
	toggle_noise 3
	drum_speed 12
	rest 4
Music_BattleTowerRSGB_Ch4.loop:
	rest 10
	drum_note 1, 1
	drum_note 1, 1
	drum_note 1, 14
	drum_note 1, 1
	drum_note 1, 1
	drum_note 1, 14
	drum_note 1, 1
	drum_note 1, 1
	drum_note 1, 14
	drum_note 1, 1
	drum_note 1, 1
	drum_note 1, 4
	drum_note 1, 4
	drum_note 1, 4
	drum_note 1, 2
	drum_note 1, 1
	drum_note 1, 1
	drum_note 1, 1
	drum_note 1, 1
	drum_note 1, 1
	drum_note 1, 1
	drum_note 1, 16
	drum_note 1, 16
	drum_note 1, 16
	drum_note 1, 16
	drum_note 1, 16
	drum_note 1, 16
	drum_note 1, 16
	drum_note 1, 16
	drum_note 1, 1
	drum_note 1, 1
	drum_note 1, 1
	drum_note 1, 1
	drum_note 1, 2
	drum_note 1, 1
	drum_note 1, 1
	drum_note 1, 4
	drum_note 1, 2
	drum_note 1, 1
	drum_note 1, 1
	drum_note 1, 1
	drum_note 1, 1
	drum_note 1, 2
	drum_note 1, 2
	drum_note 1, 1
	drum_note 1, 1
	drum_note 1, 1
	drum_note 1, 1
	drum_note 1, 1
	drum_note 1, 1
	drum_note 1, 2
	drum_note 1, 1
	drum_note 1, 1
	drum_note 1, 1
	drum_note 1, 1
	drum_note 1, 1
	drum_note 1, 1
	drum_note 1, 2
	drum_note 1, 1
	drum_note 1, 1
	drum_note 1, 4
	drum_note 1, 2
	drum_note 1, 1
	drum_note 1, 1
	drum_note 1, 1
	drum_note 1, 1
	drum_note 1, 2
	drum_note 1, 2
	drum_note 1, 1
	drum_note 1, 1
	drum_note 1, 1
	drum_note 1, 1
	drum_note 1, 1
	drum_note 1, 1
	drum_note 1, 1
	drum_note 1, 1
	drum_note 1, 1
	drum_note 1, 1
	drum_note 1, 1
	drum_note 1, 1
	drum_note 1, 1
	drum_note 1, 1
	drum_note 1, 2
	drum_note 1, 1
	drum_note 1, 1
	drum_note 1, 4
	drum_note 1, 2
	drum_note 1, 1
	drum_note 1, 1
	drum_note 1, 1
	drum_note 1, 1
	drum_note 1, 2
	drum_note 1, 2
	drum_note 1, 1
	drum_note 1, 1
	drum_note 1, 1
	drum_note 1, 1
	drum_note 1, 1
	drum_note 1, 1
	drum_note 1, 2
	drum_note 1, 1
	drum_note 1, 1
	drum_note 1, 1
	drum_note 1, 1
	drum_note 1, 1
	drum_note 1, 1
	drum_note 1, 2
	drum_note 1, 1
	drum_note 1, 1
	drum_note 1, 4
	drum_note 1, 2
	drum_note 1, 1
	drum_note 1, 1
	drum_note 1, 1
	drum_note 1, 1
	drum_note 1, 2
	drum_note 1, 2
	drum_note 1, 1
	drum_note 1, 1
	drum_note 1, 8
	sound_loop 0, Music_BattleTowerRSGB_Ch4.loop

@ GBS entry points: switch the m4a track to GBS, then jump to the channel data.
gbs_Music_BattleTowerRSGB_Ch1:
	gbs_switch 0
	sound_jump Music_BattleTowerRSGB_Ch1
gbs_Music_BattleTowerRSGB_Ch2:
	gbs_switch 1
	sound_jump Music_BattleTowerRSGB_Ch2
gbs_Music_BattleTowerRSGB_Ch3:
	gbs_switch 2
	sound_jump Music_BattleTowerRSGB_Ch3
gbs_Music_BattleTowerRSGB_Ch4:
	gbs_switch 3
	sound_jump Music_BattleTowerRSGB_Ch4

	.align 2
gbs_Music_BattleTowerRSGB:
	channel_count 4
	channel 1, Music_BattleTowerRSGB_Ch1
	channel 2, Music_BattleTowerRSGB_Ch2
	channel 3, Music_BattleTowerRSGB_Ch3
	channel 4, Music_BattleTowerRSGB_Ch4
