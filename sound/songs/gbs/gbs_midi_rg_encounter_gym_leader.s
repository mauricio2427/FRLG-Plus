	.include "asm/macros/asm.inc"
	.include "asm/macros/gbs.inc"

@ Converted from rg_encounter_gym_leader.asm (converted from the game's MIDI with tools/midi2asm (Midi2ASM by TriteHexagon))
@ mus_rg_encounter_gym_leader.mid
@ Converted with tools/midi2asm (Midi2ASM by TriteHexagon, ported to Python)

	.section .rodata
	.global gbs_Music_EncounterGymLeaderGB

Music_EncounterGymLeaderGB_Ch1:
	tempo 116
	volume 7, 7
	duty_cycle 2
	note_type 12, 10, 7
	volume_envelope 9, 7
	octave 4
	note E_, 1
	note Ds, 1
	note D_, 1
	note Cs, 1
	octave 3
	note B_, 12
	note E_, 2
	note B_, 2
	note E_, 2
	note B_, 2
	note E_, 2
	note B_, 2
	note E_, 2
	note B_, 2
Music_EncounterGymLeaderGB_Ch1.loop:
	volume_envelope 9, 7
	octave 5
	note E_, 6
	note Ds, 6
	note Cs, 4
	octave 4
	note B_, 2
	note A_, 2
	volume_envelope 2, 7
	note A_, 1
	note Gs, 1
	volume_envelope 9, 7
	note Fs, 2
	note Gs, 2
	note A_, 2
	note B_, 2
	octave 5
	note Cs, 2
	note F_, 16
	note E_, 16
	sound_loop 0, Music_EncounterGymLeaderGB_Ch1.loop
Music_EncounterGymLeaderGB_Ch2:
	duty_cycle 1
	note_type 12, 10, 7
	rest 6
	volume_envelope 4, 7
	octave 2
	note B_, 2
	note E_, 2
	note B_, 2
	note E_, 2
	note B_, 2
	note E_, 2
	note B_, 2
	note E_, 2
	note B_, 2
	note E_, 2
	note B_, 2
	note E_, 2
	note B_, 2
Music_EncounterGymLeaderGB_Ch2.loop:
	volume_envelope 4, 7
	octave 2
	note E_, 2
	note B_, 2
	note E_, 2
	note B_, 2
	note E_, 2
	note B_, 1
	note Gs, 1
	note E_, 2
	note B_, 2
	note Fs, 2
	octave 3
	note Cs, 2
	octave 2
	note Fs, 2
	octave 3
	note Cs, 2
	octave 2
	note Fs, 2
	octave 3
	note Cs, 1
	octave 2
	note B_, 1
	note Fs, 2
	octave 3
	note Cs, 2
	octave 2
	note G_, 2
	octave 3
	note D_, 2
	octave 2
	note G_, 2
	octave 3
	note D_, 2
	octave 2
	note G_, 2
	octave 3
	note D_, 1
	octave 2
	note B_, 1
	note G_, 2
	octave 3
	note D_, 2
	octave 2
	note Fs, 2
	octave 3
	note Cs, 2
	octave 2
	note Fs, 2
	octave 3
	note Cs, 1
	octave 2
	note A_, 1
	note Fs, 2
	octave 3
	note Cs, 2
	octave 2
	note Fs, 2
	note Ds, 2
	sound_loop 0, Music_EncounterGymLeaderGB_Ch2.loop
Music_EncounterGymLeaderGB_Ch3:
	note_type 12, 2, 0
	volume_envelope 1, 0
	octave 2
	note B_, 1
	octave 3
	note F_, 1
	octave 2
	note B_, 1
	note E_, 1
	note B_, 8
	rest 1
	note F_, 1
	note Ds, 2
	note E_, 2
	note B_, 2
	note E_, 2
	note B_, 2
	note E_, 2
	note B_, 2
	note E_, 2
	note B_, 2
Music_EncounterGymLeaderGB_Ch3.loop:
	volume_envelope 1, 0
	octave 2
	note E_, 2
	note B_, 2
	note E_, 2
	note B_, 2
	note E_, 2
	note B_, 1
	octave 3
	note Cs, 1
	note E_, 2
	octave 2
	note B_, 2
	note Fs, 2
	octave 3
	note Cs, 2
	octave 2
	note Fs, 2
	octave 3
	note Cs, 2
	octave 2
	note Fs, 2
	octave 3
	note Cs, 1
	note Ds, 1
	note Fs, 2
	note Cs, 2
	octave 2
	note G_, 2
	octave 3
	note D_, 2
	octave 2
	note G_, 2
	octave 3
	note D_, 2
	octave 2
	note G_, 2
	octave 3
	note D_, 1
	note E_, 1
	note G_, 2
	note D_, 2
	octave 2
	note Fs, 2
	octave 3
	note Fs, 2
	note Cs, 2
	octave 2
	note Fs, 1
	octave 3
	note C_, 1
	note Cs, 2
	rest 1
	octave 2
	note Fs, 1
	note Fs, 2
	octave 3
	note Cs, 2
	sound_loop 0, Music_EncounterGymLeaderGB_Ch3.loop
Music_EncounterGymLeaderGB_Ch4:
	toggle_noise 3
	drum_speed 12
	drum_note 5, 1
	drum_note 5, 1
	drum_note 5, 1
	drum_note 5, 1
	drum_note 1, 4
	drum_note 11, 2
	drum_note 1, 3
	drum_note 11, 1
	drum_note 11, 2
	drum_note 11, 3
	drum_note 11, 1
	drum_note 7, 2
	drum_note 11, 2
	drum_note 11, 4
	drum_note 7, 1
	drum_note 7, 1
	drum_note 11, 1
	drum_note 7, 1
Music_EncounterGymLeaderGB_Ch4.loop:
	drum_note 11, 3
	drum_note 11, 3
	drum_note 1, 2
	drum_note 11, 1
	drum_note 11, 1
	drum_note 7, 4
	drum_note 11, 2
	drum_note 11, 3
	drum_note 11, 3
	drum_note 11, 2
	drum_note 11, 1
	drum_note 11, 1
	drum_note 7, 1
	drum_note 11, 3
	drum_note 1, 1
	drum_note 1, 1
	drum_note 11, 3
	drum_note 1, 3
	drum_note 1, 1
	drum_note 11, 1
	drum_note 11, 2
	drum_note 11, 4
	drum_note 1, 2
	drum_note 11, 1
	drum_note 11, 2
	drum_note 11, 3
	drum_note 11, 1
	drum_note 11, 3
	drum_note 11, 1
	drum_note 11, 1
	drum_note 1, 1
	drum_note 7, 1
	drum_note 7, 2
	sound_loop 0, Music_EncounterGymLeaderGB_Ch4.loop

@ GBS entry points: switch the m4a track to GBS, then jump to the channel data.
gbs_Music_EncounterGymLeaderGB_Ch1:
	gbs_switch 0
	sound_jump Music_EncounterGymLeaderGB_Ch1
gbs_Music_EncounterGymLeaderGB_Ch2:
	gbs_switch 1
	sound_jump Music_EncounterGymLeaderGB_Ch2
gbs_Music_EncounterGymLeaderGB_Ch3:
	gbs_switch 2
	sound_jump Music_EncounterGymLeaderGB_Ch3
gbs_Music_EncounterGymLeaderGB_Ch4:
	gbs_switch 3
	sound_jump Music_EncounterGymLeaderGB_Ch4

	.align 2
gbs_Music_EncounterGymLeaderGB:
	channel_count 4
	channel 1, Music_EncounterGymLeaderGB_Ch1
	channel 2, Music_EncounterGymLeaderGB_Ch2
	channel 3, Music_EncounterGymLeaderGB_Ch3
	channel 4, Music_EncounterGymLeaderGB_Ch4
