	.include "asm/macros/asm.inc"
	.include "asm/macros/gbs.inc"

@ Converted from cablecar.asm (Polished Crystal, Rangi42/polishedcrystal)
@ Pokémon R/S/E - Cable Car
@ Demixed by Mmmmmm
@ https://pastebin.com/pdd9nJqq
@ https://soundcloud.com/mmmmmmmmmmmmmmmmm-1/mt-chimney-gbc-8-bit

	.section .rodata
	.global gbs_Music_CableCarRSE

Music_CableCarRSE_Ch1:
	tempo 172
	volume 7, 7
	duty_cycle 0
	pitch_offset 2
	vibrato 8, 1, 5
	note_type 6, 6, 2
	octave 3
	note A_, 8
	sound_call Music_CableCarRSE_Ch1_ditty1
	octave 3
	note A_, 4
	note A_, 4
	sound_call Music_CableCarRSE_Ch1_ditty1
	note Cs, 8
	sound_call Music_CableCarRSE_Ch1_ditty2
	note Cs, 4
	note Cs, 4
	sound_call Music_CableCarRSE_Ch1_ditty2
	octave 3
	volume_envelope 6, 0
	note As, 16
	volume_envelope 6, 7
	note As, 16
	sound_ret
Music_CableCarRSE_Ch2:
	duty_cycle 3
	vibrato 18, 2, 5
	pitch_offset 1
	note_type 8, 9, 3
	octave 3
	note D_, 4
	note Fs, 2
	volume_envelope 9, 7
	note A_, 6
	volume_envelope 9, 3
	note E_, 4
	note G_, 2
	volume_envelope 9, 7
	octave 4
	note C_, 4
	octave 3
	note B_, 1
	note As, 1
	note A_, 16
	rest 4
	volume_envelope 9, 3
	note G_, 2
	note A_, 2
	note Fs, 4
	note As, 2
	volume_envelope 9, 7
	octave 4
	note Cs, 6
	octave 3
	volume_envelope 9, 3
	note Gs, 4
	note B_, 2
	volume_envelope 9, 7
	octave 4
	note E_, 4
	note Ds, 1
	note D_, 1
	note Cs, 12
	volume_envelope 9, 2
	note E_, 2
	note D_, 2
	note E_, 2
	volume_envelope 9, 7
	note F_, 6
	volume_envelope 9, 0
	note Fs, 12
	volume_envelope 9, 7
	note Fs, 12
	sound_ret
Music_CableCarRSE_Ch3:
	note_type 6, 2, 5
	vibrato 18, 1, 5
	octave 2
	note D_, 2
	rest 6
	octave 1
	note A_, 2
	rest 6
	octave 2
	note E_, 2
	rest 6
	octave 1
	note A_, 2
	rest 6
	octave 2
	note D_, 2
	rest 6
	octave 1
	note A_, 2
	rest 6
	octave 2
	note E_, 2
	rest 6
	octave 1
	note A_, 2
	rest 6
	octave 2
	note Fs, 2
	rest 6
	note Cs, 2
	rest 6
	note Gs, 2
	rest 6
	note Cs, 2
	rest 6
	note Fs, 2
	rest 6
	note Cs, 2
	rest 6
	note Gs, 2
	rest 6
	note Cs, 2
	rest 2
	octave 1
	note B_, 2
	note As, 1
	note Gs, 1
	note Fs, 16
	volume_envelope 3, 5
	note Fs, 16
	sound_ret
Music_CableCarRSE_Ch4:
	toggle_noise 4
	drum_speed 6
Music_CableCarRSE_Ch4_loop:
	drum_note 7, 8
	drum_note 7, 2
	drum_note 7, 2
	drum_note 7, 2
	drum_note 7, 2
	drum_note 7, 4
	drum_note 7, 8
	drum_note 7, 1
	drum_note 7, 1
	drum_note 7, 1
	drum_note 7, 1
	sound_loop 4, Music_CableCarRSE_Ch4_loop
	drum_note 12, 16
	sound_ret
Music_CableCarRSE_Ch1_ditty1:
	note A_, 1
	note A_, 1
	note A_, 2
	note A_, 2
	note A_, 2
	octave 4
	note C_, 4
	octave 3
	volume_envelope 6, 5
	note As, 8
	volume_envelope 6, 2
	octave 4
	note C_, 4
	sound_ret
Music_CableCarRSE_Ch1_ditty2:
	note Cs, 1
	note Cs, 1
	note Cs, 2
	note Cs, 2
	note Cs, 2
	note E_, 4
	volume_envelope 6, 5
	note D_, 8
	volume_envelope 6, 2
	note E_, 4
	sound_ret

@ GBS entry points: switch the m4a track to GBS, then jump to the channel data.
gbs_Music_CableCarRSE_Ch1:
	gbs_switch 0
	sound_jump Music_CableCarRSE_Ch1
gbs_Music_CableCarRSE_Ch2:
	gbs_switch 1
	sound_jump Music_CableCarRSE_Ch2
gbs_Music_CableCarRSE_Ch3:
	gbs_switch 2
	sound_jump Music_CableCarRSE_Ch3
gbs_Music_CableCarRSE_Ch4:
	gbs_switch 3
	sound_jump Music_CableCarRSE_Ch4

	.align 2
gbs_Music_CableCarRSE:
	channel_count 4
	channel 1, Music_CableCarRSE_Ch1
	channel 2, Music_CableCarRSE_Ch2
	channel 3, Music_CableCarRSE_Ch3
	channel 4, Music_CableCarRSE_Ch4
