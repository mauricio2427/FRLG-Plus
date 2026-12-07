	.include "asm/macros/asm.inc"
	.include "asm/macros/gbs.inc"

@ Converted from rg_trainer_tower.asm (converted from the game's MIDI with tools/midi2asm (Midi2ASM by TriteHexagon))
@ mus_rg_trainer_tower.mid
@ Converted with tools/midi2asm (Midi2ASM by TriteHexagon, ported to Python)

	.section .rodata
	.global gbs_Music_TrainerTowerGB

Music_TrainerTowerGB_Ch1:
	tempo 149
	volume 7, 7
	duty_cycle 2
	note_type 12, 10, 7
Music_TrainerTowerGB_Ch1.loop:
	volume_envelope 12, 7
	octave 4
	note E_, 5
	rest 1
	octave 3
	note B_, 1
	octave 4
	note E_, 1
	note D_, 5
	rest 1
	octave 3
	note B_, 1
	octave 4
	note D_, 1
	note Cs, 11
	rest 1
	note Ds, 4
	note E_, 11
	rest 1
	octave 3
	note B_, 1
	octave 4
	note E_, 3
	note Fs, 1
	rest 2
	note D_, 1
	note D_, 11
	rest 1
	note E_, 11
	rest 1
	octave 3
	note B_, 1
	octave 4
	note E_, 3
	note D_, 1
	rest 1
	note D_, 1
	note E_, 1
	note Fs, 9
	volume_envelope 10, 7
	note Cs, 3
	volume_envelope 12, 7
	note Gs, 11
	rest 1
	note Fs, 1
	note Gs, 3
	note A_, 2
	rest 1
	note Fs, 1
	note Fs, 4
	octave 5
	note D_, 2
	rest 1
	octave 4
	note A_, 1
	note A_, 4
	note Gs, 11
	rest 1
	note Fs, 1
	note Gs, 3
	note A_, 2
	note Fs, 1
	note A_, 1
	octave 5
	note D_, 8
	volume_envelope 13, 7
	note Cs, 4
	volume_envelope 5, 7
	octave 3
	note B_, 1
	rest 1
	octave 4
	note Gs, 1
	note Fs, 1
	note Gs, 1
	rest 1
	note E_, 1
	note Fs, 1
	note Gs, 1
	note Fs, 1
	note Gs, 1
	rest 1
	octave 3
	note B_, 1
	octave 4
	note E_, 2
	octave 3
	note B_, 1
	note A_, 1
	rest 1
	octave 4
	note Fs, 1
	note E_, 1
	note Fs, 1
	rest 1
	note D_, 1
	note E_, 1
	note Fs, 1
	note E_, 1
	note Fs, 1
	rest 1
	octave 3
	note A_, 1
	octave 4
	note D_, 2
	octave 3
	note A_, 1
	note Gs, 1
	rest 1
	octave 4
	note E_, 1
	note Ds, 1
	note E_, 1
	note Fs, 1
	note Gs, 1
	note A_, 1
	note B_, 1
	rest 1
	volume_envelope 8, 7
	note E_, 2
	note Gs, 1
	note B_, 3
	volume_envelope 13, 7
	octave 5
	note C_, 8
	note D_, 8
	volume_envelope 11, 7
	octave 4
	note B_, 6
	octave 5
	note E_, 6
	octave 4
	note B_, 4
	octave 5
	note D_, 4
	note Cs, 4
	octave 4
	note B_, 4
	note A_, 4
	note Gs, 1
	rest 1
	note Gs, 1
	note A_, 1
	note B_, 4
	note B_, 1
	rest 1
	note B_, 1
	octave 5
	note Cs, 1
	note D_, 4
	note E_, 1
	rest 1
	note E_, 1
	note Fs, 1
	note Gs, 8
	note Fs, 4
	sound_loop 0, Music_TrainerTowerGB_Ch1.loop
Music_TrainerTowerGB_Ch2:
	duty_cycle 1
	note_type 12, 10, 7
Music_TrainerTowerGB_Ch2.loop:
	volume_envelope 7, 7
	octave 3
	note B_, 2
	rest 1
	octave 2
	note B_, 1
	note B_, 2
	rest 2
	octave 3
	note A_, 2
	rest 1
	octave 2
	note A_, 1
	note A_, 2
	rest 2
	octave 3
	note A_, 2
	rest 1
	octave 2
	note A_, 1
	note A_, 2
	rest 2
	volume_envelope 4, 7
	octave 3
	note A_, 8
	volume_envelope 6, 7
	note Gs, 8
	octave 2
	note B_, 1
	rest 1
	note Gs, 1
	rest 2
	octave 3
	note E_, 3
	note Fs, 8
	note A_, 1
	rest 1
	note D_, 2
	note Fs, 1
	note A_, 3
	note Gs, 8
	octave 2
	note B_, 1
	rest 1
	note Gs, 1
	rest 2
	octave 3
	note E_, 3
	note Fs, 8
	note A_, 1
	rest 1
	note D_, 2
	note Fs, 1
	note A_, 3
	note Gs, 8
	octave 2
	note B_, 1
	rest 1
	note Gs, 1
	rest 2
	octave 3
	note E_, 3
	note Fs, 8
	note A_, 2
	rest 1
	note Fs, 1
	note Fs, 4
	note Gs, 8
	octave 2
	note B_, 1
	rest 1
	note Gs, 1
	rest 2
	octave 3
	note E_, 3
	note Fs, 8
	note A_, 4
	note E_, 4
	rest 16
	rest 16
	rest 12
	volume_envelope 7, 7
	note B_, 1
	note Gs, 3
	note G_, 8
	note A_, 8
	octave 4
	note E_, 2
	rest 1
	octave 3
	note E_, 1
	note E_, 2
	note B_, 1
	octave 4
	note Ds, 1
	note E_, 1
	rest 1
	note E_, 1
	rest 1
	octave 3
	note B_, 1
	octave 4
	note E_, 3
	note D_, 2
	rest 1
	octave 3
	note D_, 1
	note D_, 2
	note A_, 1
	octave 4
	note Cs, 1
	note D_, 1
	rest 1
	note D_, 1
	rest 1
	octave 3
	note A_, 1
	octave 4
	note D_, 3
	volume_envelope 8, 7
	octave 3
	note E_, 1
	note Gs, 1
	note B_, 1
	octave 4
	note E_, 1
	octave 5
	note E_, 1
	octave 4
	note B_, 1
	note Gs, 1
	note E_, 1
	octave 3
	note D_, 1
	note Fs, 1
	note B_, 1
	octave 4
	note D_, 1
	octave 5
	note D_, 1
	octave 4
	note B_, 1
	note Fs, 1
	note D_, 1
	octave 2
	note B_, 1
	octave 3
	note E_, 1
	note Gs, 1
	note B_, 1
	octave 4
	note B_, 1
	note Gs, 1
	note E_, 1
	octave 3
	note B_, 1
	octave 2
	note B_, 1
	octave 3
	note Ds, 1
	note Fs, 1
	note Gs, 1
	note B_, 1
	octave 4
	note Fs, 1
	note B_, 1
	octave 5
	note Ds, 1
	sound_loop 0, Music_TrainerTowerGB_Ch2.loop
Music_TrainerTowerGB_Ch3:
	note_type 12, 2, 0
Music_TrainerTowerGB_Ch3.loop:
	volume_envelope 2, 0
	octave 3
	note E_, 2
	rest 1
	octave 2
	note E_, 1
	note E_, 2
	note B_, 1
	octave 3
	note E_, 1
	note D_, 2
	rest 1
	octave 2
	note D_, 1
	note D_, 2
	note B_, 1
	octave 3
	note D_, 1
	note Cs, 2
	rest 1
	octave 2
	note Cs, 1
	note Cs, 2
	note A_, 1
	octave 3
	note Cs, 1
	octave 2
	note B_, 2
	rest 1
	note B_, 1
	note B_, 4
	note E_, 1
	rest 2
	note E_, 1
	rest 2
	note E_, 1
	rest 3
	note E_, 1
	rest 2
	note E_, 3
	note D_, 1
	rest 2
	note D_, 1
	rest 2
	note D_, 1
	rest 3
	note D_, 1
	rest 2
	note D_, 3
	note E_, 1
	rest 2
	note E_, 1
	rest 2
	note E_, 1
	rest 3
	note E_, 1
	rest 2
	note E_, 3
	note D_, 1
	rest 2
	note D_, 1
	rest 2
	note D_, 1
	rest 3
	note A_, 1
	rest 1
	note D_, 1
	note Fs, 3
	note E_, 1
	rest 2
	note E_, 1
	rest 2
	note E_, 1
	rest 3
	note E_, 1
	rest 2
	note E_, 3
	note D_, 1
	rest 2
	note D_, 1
	rest 2
	note D_, 1
	rest 3
	note D_, 1
	rest 2
	note D_, 3
	note E_, 1
	rest 2
	note E_, 1
	rest 2
	note E_, 1
	rest 3
	note E_, 1
	rest 2
	note E_, 3
	note D_, 1
	rest 2
	note D_, 1
	rest 2
	note D_, 1
	rest 3
	note Fs, 1
	rest 1
	note E_, 1
	note A_, 3
	note E_, 1
	rest 2
	note E_, 1
	rest 2
	note E_, 1
	rest 3
	note E_, 1
	rest 2
	note E_, 3
	note D_, 1
	rest 2
	note D_, 1
	rest 2
	note D_, 1
	rest 3
	note D_, 1
	rest 2
	note D_, 3
	note Cs, 1
	rest 2
	note Cs, 1
	rest 2
	note Cs, 1
	rest 3
	note Cs, 1
	rest 1
	note E_, 1
	note Cs, 3
	note C_, 8
	note D_, 8
	note E_, 1
	rest 1
	note E_, 1
	rest 4
	note E_, 1
	note E_, 2
	rest 2
	note E_, 4
	note D_, 1
	rest 1
	note D_, 1
	rest 4
	note D_, 1
	note D_, 2
	rest 2
	note Fs, 1
	note A_, 3
	note Gs, 1
	rest 2
	note Gs, 1
	note Gs, 4
	note Fs, 1
	rest 2
	note Fs, 1
	note Fs, 4
	note E_, 1
	rest 2
	note E_, 1
	note E_, 4
	note Ds, 4
	note Fs, 1
	note Gs, 1
	note B_, 1
	octave 3
	note Ds, 1
	sound_loop 0, Music_TrainerTowerGB_Ch3.loop
Music_TrainerTowerGB_Ch4:
	toggle_noise 3
	drum_speed 12
Music_TrainerTowerGB_Ch4.loop:
	drum_note 1, 2
	drum_note 1, 1
	drum_note 1, 1
	drum_note 1, 2
	drum_note 1, 1
	drum_note 1, 1
	drum_note 1, 2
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
	drum_note 1, 1
	drum_note 1, 1
	drum_note 1, 1
	drum_note 1, 1
	drum_note 1, 1
	drum_note 1, 1
	drum_note 1, 1
	drum_note 1, 1
	drum_note 1, 3
	drum_note 1, 1
	drum_note 1, 2
	drum_note 1, 1
	drum_note 1, 1
	drum_note 1, 2
	drum_note 1, 2
	drum_note 1, 2
	drum_note 1, 1
	drum_note 1, 1
	drum_note 1, 3
	drum_note 1, 1
	drum_note 1, 2
	drum_note 1, 1
	drum_note 1, 1
	drum_note 1, 2
	drum_note 1, 2
	drum_note 1, 1
	drum_note 1, 1
	drum_note 1, 1
	drum_note 1, 1
	drum_note 1, 3
	drum_note 1, 1
	drum_note 1, 2
	drum_note 1, 1
	drum_note 1, 1
	drum_note 1, 2
	drum_note 1, 2
	drum_note 1, 2
	drum_note 1, 1
	drum_note 1, 1
	drum_note 1, 3
	drum_note 1, 1
	drum_note 1, 2
	drum_note 1, 1
	drum_note 1, 1
	drum_note 1, 2
	drum_note 1, 2
	drum_note 1, 1
	drum_note 1, 1
	drum_note 1, 1
	drum_note 1, 1
	drum_note 1, 3
	drum_note 1, 1
	drum_note 1, 2
	drum_note 1, 1
	drum_note 1, 1
	drum_note 1, 2
	drum_note 1, 2
	drum_note 1, 2
	drum_note 1, 1
	drum_note 1, 1
	drum_note 1, 3
	drum_note 1, 1
	drum_note 1, 2
	drum_note 1, 1
	drum_note 1, 1
	drum_note 1, 2
	drum_note 1, 2
	drum_note 1, 1
	drum_note 1, 1
	drum_note 1, 1
	drum_note 1, 1
	drum_note 1, 3
	drum_note 1, 1
	drum_note 1, 2
	drum_note 1, 1
	drum_note 1, 1
	drum_note 1, 2
	drum_note 1, 2
	drum_note 1, 2
	drum_note 1, 1
	drum_note 1, 1
	drum_note 1, 3
	drum_note 1, 1
	drum_note 1, 2
	drum_note 1, 1
	drum_note 1, 1
	drum_note 1, 2
	drum_note 1, 2
	drum_note 1, 1
	drum_note 1, 1
	drum_note 1, 1
	drum_note 1, 1
	drum_note 12, 16
	drum_note 12, 16
	drum_note 12, 16
	drum_note 12, 8
	drum_note 1, 1
	drum_note 1, 1
	drum_note 1, 1
	drum_note 1, 1
	drum_note 1, 1
	drum_note 1, 1
	drum_note 1, 1
	drum_note 1, 1
	drum_note 1, 2
	drum_note 1, 4
	drum_note 1, 1
	drum_note 1, 1
	drum_note 1, 4
	drum_note 1, 1
	drum_note 1, 1
	drum_note 1, 1
	drum_note 1, 1
	drum_note 1, 2
	drum_note 1, 4
	drum_note 1, 1
	drum_note 1, 1
	drum_note 1, 2
	drum_note 1, 2
	drum_note 1, 1
	drum_note 1, 1
	drum_note 1, 1
	drum_note 1, 1
	drum_note 1, 2
	drum_note 1, 2
	drum_note 1, 2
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
	sound_loop 0, Music_TrainerTowerGB_Ch4.loop

@ GBS entry points: switch the m4a track to GBS, then jump to the channel data.
gbs_Music_TrainerTowerGB_Ch1:
	gbs_switch 0
	sound_jump Music_TrainerTowerGB_Ch1
gbs_Music_TrainerTowerGB_Ch2:
	gbs_switch 1
	sound_jump Music_TrainerTowerGB_Ch2
gbs_Music_TrainerTowerGB_Ch3:
	gbs_switch 2
	sound_jump Music_TrainerTowerGB_Ch3
gbs_Music_TrainerTowerGB_Ch4:
	gbs_switch 3
	sound_jump Music_TrainerTowerGB_Ch4

	.align 2
gbs_Music_TrainerTowerGB:
	channel_count 4
	channel 1, Music_TrainerTowerGB_Ch1
	channel 2, Music_TrainerTowerGB_Ch2
	channel 3, Music_TrainerTowerGB_Ch3
	channel 4, Music_TrainerTowerGB_Ch4
