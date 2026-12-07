	.include "asm/macros/asm.inc"
	.include "asm/macros/gbs.inc"

@ Converted from mystery_gift.asm (converted with tools/midi2asm from the game's MIDI)
@ mus_rg_mystery_gift.mid
@ Converted with tools/midi2asm (Midi2ASM by TriteHexagon, ported to Python)

	.section .rodata
	.global gbs_Music_MysteryGiftGB

Music_MysteryGiftGB_Ch1:
	tempo 154
	volume 7, 7
	duty_cycle 2
	note_type 12, 10, 7
	volume_envelope 10, 7
	octave 4
	note C_, 1
	rest 3
	note C_, 3
	rest 1
	note C_, 3
	rest 1
	note C_, 3
	rest 1
Music_MysteryGiftGB_Ch1.loop:
	volume_envelope 10, 7
	octave 4
	note E_, 1
	rest 3
	note E_, 3
	rest 1
	note D_, 1
	rest 3
	note D_, 3
	rest 1
	note C_, 3
	rest 1
	note C_, 3
	rest 1
	note C_, 1
	octave 3
	note B_, 1
	rest 2
	octave 4
	note C_, 3
	rest 1
	note E_, 1
	rest 3
	note E_, 3
	rest 1
	note D_, 1
	rest 3
	note D_, 3
	rest 1
	note C_, 3
	rest 1
	note C_, 3
	rest 1
	note C_, 1
	octave 3
	note B_, 1
	rest 2
	octave 4
	note C_, 3
	rest 1
	note F_, 1
	rest 3
	note F_, 3
	rest 1
	note E_, 1
	rest 3
	note E_, 3
	rest 1
	note D_, 3
	rest 1
	note D_, 3
	rest 1
	note D_, 1
	note C_, 1
	rest 2
	note C_, 3
	rest 1
	note F_, 1
	rest 3
	note F_, 3
	rest 1
	note E_, 1
	rest 3
	note E_, 3
	rest 1
	note D_, 3
	rest 5
	note C_, 3
	rest 1
	note C_, 3
	rest 1
	sound_loop 0, Music_MysteryGiftGB_Ch1.loop
Music_MysteryGiftGB_Ch2:
	duty_cycle 1
	note_type 12, 10, 7
	volume_envelope 5, 7
	octave 3
	note A_, 1
	rest 3
	note A_, 3
	rest 1
	note A_, 3
	rest 1
	note A_, 3
	rest 1
Music_MysteryGiftGB_Ch2.loop:
	volume_envelope 5, 7
	octave 4
	note C_, 1
	rest 3
	note C_, 3
	rest 1
	octave 3
	note B_, 1
	rest 3
	note B_, 3
	rest 1
	note A_, 3
	rest 1
	note A_, 3
	rest 1
	note A_, 1
	rest 3
	note A_, 3
	rest 1
	octave 4
	note C_, 1
	rest 3
	note C_, 3
	rest 1
	octave 3
	note B_, 1
	rest 3
	note B_, 3
	rest 1
	note A_, 3
	rest 1
	note A_, 3
	rest 1
	note A_, 1
	rest 3
	note A_, 3
	rest 1
	octave 4
	note C_, 1
	rest 3
	note C_, 3
	rest 1
	note C_, 1
	rest 3
	note C_, 3
	rest 1
	note C_, 3
	rest 1
	note C_, 3
	rest 1
	note C_, 1
	rest 3
	octave 3
	note A_, 3
	rest 1
	octave 4
	note C_, 1
	rest 3
	note C_, 3
	rest 1
	note C_, 1
	rest 3
	note C_, 3
	rest 1
	octave 3
	note A_, 3
	rest 5
	note F_, 3
	rest 1
	note F_, 3
	rest 1
	sound_loop 0, Music_MysteryGiftGB_Ch2.loop
Music_MysteryGiftGB_Ch3:
	note_type 12, 2, 0
	volume_envelope 1, 0
	octave 2
	note G_, 1
	rest 3
	note G_, 3
	rest 1
	note G_, 3
	rest 1
	note G_, 1
	octave 3
	note G_, 1
	rest 2
Music_MysteryGiftGB_Ch3.loop:
	volume_envelope 1, 0
	octave 3
	note C_, 1
	rest 7
	note C_, 1
	rest 7
	note C_, 3
	rest 1
	note C_, 3
	rest 1
	note C_, 1
	rest 3
	note G_, 3
	rest 1
	octave 2
	note A_, 1
	rest 3
	octave 3
	note A_, 3
	rest 1
	octave 2
	note A_, 1
	rest 7
	note A_, 3
	rest 1
	octave 3
	note E_, 3
	rest 1
	octave 2
	note A_, 1
	rest 3
	octave 3
	note E_, 3
	rest 1
	note D_, 1
	rest 7
	note D_, 1
	rest 7
	note D_, 3
	rest 1
	note A_, 1
	note G_, 1
	rest 2
	note D_, 1
	rest 7
	octave 2
	note G_, 1
	rest 7
	note G_, 1
	rest 7
	note G_, 3
	rest 5
	note G_, 3
	rest 1
	octave 3
	note G_, 1
	note F_, 1
	rest 2
	sound_loop 0, Music_MysteryGiftGB_Ch3.loop
Music_MysteryGiftGB_Ch4:
	toggle_noise 3
	drum_speed 12
	rest 12
	drum_note 1, 1
	drum_note 1, 2
	drum_note 11, 1
Music_MysteryGiftGB_Ch4.loop:
	drum_note 11, 1
	drum_note 7, 3
	drum_note 1, 3
	drum_note 11, 1
	drum_note 11, 4
	drum_note 1, 3
	drum_note 11, 1
	drum_note 11, 1
	drum_note 7, 3
	drum_note 1, 3
	drum_note 11, 1
	drum_note 11, 4
	drum_note 1, 3
	drum_note 11, 1
	drum_note 11, 1
	drum_note 7, 3
	drum_note 1, 3
	drum_note 11, 1
	drum_note 11, 4
	drum_note 1, 3
	drum_note 11, 1
	drum_note 11, 1
	drum_note 7, 3
	drum_note 1, 1
	drum_note 7, 3
	drum_note 11, 4
	drum_note 1, 1
	drum_note 7, 2
	drum_note 11, 1
	drum_note 11, 4
	drum_note 1, 3
	drum_note 11, 1
	drum_note 11, 4
	drum_note 1, 3
	drum_note 11, 1
	drum_note 11, 1
	drum_note 7, 3
	drum_note 1, 3
	drum_note 11, 1
	drum_note 11, 4
	drum_note 1, 3
	drum_note 11, 1
	drum_note 11, 1
	drum_note 7, 3
	drum_note 1, 3
	drum_note 11, 1
	drum_note 11, 4
	drum_note 1, 3
	drum_note 11, 1
	drum_note 11, 1
	drum_note 7, 3
	drum_note 1, 3
	drum_note 11, 1
	drum_note 11, 4
	drum_note 1, 3
	drum_note 11, 1
	sound_loop 0, Music_MysteryGiftGB_Ch4.loop

@ GBS entry points: switch the m4a track to GBS, then jump to the channel data.
gbs_Music_MysteryGiftGB_Ch1:
	gbs_switch 0
	sound_jump Music_MysteryGiftGB_Ch1
gbs_Music_MysteryGiftGB_Ch2:
	gbs_switch 1
	sound_jump Music_MysteryGiftGB_Ch2
gbs_Music_MysteryGiftGB_Ch3:
	gbs_switch 2
	sound_jump Music_MysteryGiftGB_Ch3
gbs_Music_MysteryGiftGB_Ch4:
	gbs_switch 3
	sound_jump Music_MysteryGiftGB_Ch4

	.align 2
gbs_Music_MysteryGiftGB:
	channel_count 4
	channel 1, Music_MysteryGiftGB_Ch1
	channel 2, Music_MysteryGiftGB_Ch2
	channel 3, Music_MysteryGiftGB_Ch3
	channel 4, Music_MysteryGiftGB_Ch4
