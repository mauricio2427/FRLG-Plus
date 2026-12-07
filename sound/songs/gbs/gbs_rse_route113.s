	.include "asm/macros/asm.inc"
	.include "asm/macros/gbs.inc"

@ Converted from route113.asm (TriteHexagon, Trite_ASM_Repository (free to use with credit))
@ Route 113 (Pokémon RSE)
@ Demixed by TriteHexagon

	.section .rodata
	.global gbs_Music_Route113

Music_Route113_Ch1:
	tempo 150
	volume 6, 6
	vibrato 8, 1, 4
Music_Route113_Ch1_master:
	note_type 12, 7, 7
	rest 2
Music_Route113_Ch1_Bar1_6:
	duty_cycle 1
	sound_call Music_Route113_Ch1_Bar1
	sound_call Music_Route113_Ch1_Bar1
	sound_call Music_Route113_Ch1_Bar4
	volume_envelope 9, 8
	.byte stereo_panning_cmd, 0xff
	duty_cycle 2
	octave 3
	note D_, 1
	rest 1
	note A_, 12
	volume_envelope 9, 7
	note A_, 8
	rest 4
	sound_loop 2, Music_Route113_Ch1_Bar1_6
	note_type 6, 9, 7
	sound_call Music_Route113_Ch1_Bar13_16
	rest 1
	note Fs, 2
	note D_, 1
	rest 1
	octave 1
	note G_, 2
	note B_, 1
	rest 1
	octave 2
	note D_, 2
	note G_, 1
	rest 1
	note B_, 2
	note G_, 1
	rest 1
	note D_, 2
	octave 1
	note B_, 1
	rest 1
	note G_, 2
	note B_, 1
	rest 1
	octave 2
	note D_, 2
	note G_, 1
	rest 1
	note A_, 2
	note E_, 1
	rest 1
	note Cs, 2
	octave 1
	note A_, 1
	rest 1
	note E_, 2
	note A_, 1
	rest 1
	octave 2
	note Cs, 2
	note E_, 1
	rest 1
	note A_, 2
	note E_, 1
	rest 1
	note Cs, 2
	octave 1
	note A_, 1
	rest 1
	note Fs, 2
	note As, 1
	rest 1
	octave 2
	note Cs, 2
	note E_, 1
	rest 1
	note Fs, 2
	note E_, 1
	rest 1
	note Cs, 2
	octave 1
	note As, 1
	rest 1
	note Fs, 2
	note As, 1
	rest 1
	octave 2
	note Cs, 2
	note E_, 1
	rest 1
	note As, 2
	note Fs, 1
	rest 1
	note E_, 2
	note Cs, 1
	rest 1
	octave 1
	note As, 2
	octave 2
	note Cs, 1
	rest 1
	note E_, 2
	note Fs, 1
	rest 1
	note As, 2
	note Fs, 1
	rest 1
	note E_, 2
	note Cs, 1
	rest 1
	octave 1
	volume_envelope 9, 7
	sound_call Music_Route113_Ch1_Bar13_16
	rest 1
	note Fs, 2
	note D_, 1
	rest 1
	octave 1
	note G_, 2
	octave 2
	note D_, 1
	rest 1
	note Fs, 2
	note B_, 1
	rest 1
	octave 3
	note D_, 2
	octave 2
	note B_, 1
	rest 1
	note Fs, 2
	note D_, 1
	rest 1
	octave 1
	note G_, 2
	octave 2
	note D_, 1
	rest 1
	note Fs, 2
	note B_, 1
	rest 1
	octave 3
	note D_, 2
	octave 2
	note Gs, 1
	rest 1
	note Fs, 2
	note D_, 1
	rest 1
	octave 1
	note Gs, 2
	octave 2
	note D_, 1
	rest 1
	note Fs, 2
	note Gs, 1
	rest 1
	note B_, 2
	note Gs, 1
	rest 1
	note Fs, 2
	note D_, 1
	rest 1
	octave 1
	note A_, 2
	octave 2
	note E_, 1
	rest 1
	note A_, 2
	octave 3
	note Cs, 1
	rest 1
	note E_, 2
	note Cs, 1
	rest 1
	octave 2
	note A_, 2
	note E_, 1
	rest 1
	octave 1
	note A_, 2
	octave 2
	note E_, 1
	rest 1
	note A_, 2
	octave 3
	note Cs, 1
	rest 1
	octave 1
	note A_, 2
	octave 2
	note E_, 1
	rest 1
	note A_, 2
	octave 3
	note Cs, 1
	rest 1
	note E_, 2
	note Cs, 1
	rest 1
	octave 2
	note A_, 2
	note E_, 1
	rest 1
	octave 1
	note A_, 2
	octave 2
	note E_, 1
	rest 1
	note A_, 2
	octave 3
	note Cs, 1
	rest 1
	sound_call Music_Route113_Ch1_Bar1soft
	sound_call Music_Route113_Ch1_Bar1soft
	sound_call Music_Route113_Ch1_Bar4soft
	volume_envelope 9, 8
	.byte stereo_panning_cmd, 0xff
	duty_cycle 2
	octave 3
	note D_, 1
	rest 1
	note A_, 2
	note D_, 1
	rest 1
	note A_, 8
	volume_envelope 9, 7
	note A_, 8
	duty_cycle 1
	rest 4
	sound_call Music_Route113_Ch1_Bar1soft
	sound_call Music_Route113_Ch1_Bar1soft
	sound_call Music_Route113_Ch1_Bar4soft
	volume_envelope 9, 8
	duty_cycle 2
	.byte stereo_panning_cmd, 0xff
	octave 3
	note D_, 1
	rest 1
	note A_, 2
	volume_envelope 9, 7
	note A_, 8
	volume_envelope 9, 8
	note D_, 1
	rest 1
	volume_envelope 9, 7
	note A_, 8
	rest 2
	sound_loop 0, Music_Route113_Ch1_master
	sound_ret
Music_Route113_Ch1_Bar1:
	.byte stereo_panning_cmd, 0xff
	note_type 12, 9, 7
	octave 1
	note G_, 1
	volume_envelope 7, 7
	note G_, 1
	volume_envelope 9, 7
	note B_, 1
	volume_envelope 7, 7
	note B_, 1
	octave 2
	volume_envelope 9, 7
	note Fs, 1
	volume_envelope 7, 7
	note Fs, 1
	volume_envelope 9, 7
	note G_, 1
	volume_envelope 7, 7
	note G_, 1
	volume_envelope 9, 7
	note B_, 1
	volume_envelope 7, 7
	note B_, 1
	octave 3
	volume_envelope 9, 7
	note Fs, 1
	volume_envelope 7, 7
	note Fs, 1
	.byte stereo_panning_cmd, 0x0f
	note_type 8, 9, 6
	note A_, 1
	note B_, 1
	note G_, 1
	note Fs, 1
	note G_, 1
	note D_, 1
	note Cs, 1
	note D_, 1
	octave 2
	note B_, 1
	.byte stereo_panning_cmd, 0xf0
	note A_, 1
	volume_envelope 7, 6
	note B_, 1
	note G_, 1
	note Fs, 1
	note G_, 1
	note D_, 1
	note Cs, 1
	note D_, 1
	octave 1
	note B_, 1
	note_type 12, 9, 7
	sound_ret
Music_Route113_Ch1_Bar4:
	note_type 12, 9, 7
	.byte stereo_panning_cmd, 0xff
	note D_, 1
	volume_envelope 7, 7
	note D_, 1
	volume_envelope 9, 7
	note Fs, 1
	volume_envelope 7, 7
	note Fs, 1
	octave 2
	volume_envelope 9, 7
	note Cs, 1
	volume_envelope 7, 7
	note Cs, 1
	volume_envelope 9, 7
	note D_, 1
	volume_envelope 7, 7
	note D_, 1
	volume_envelope 9, 7
	note Fs, 1
	volume_envelope 7, 7
	note Fs, 1
	octave 3
	volume_envelope 9, 7
	note Cs, 1
	volume_envelope 7, 7
	note Cs, 1
	.byte stereo_panning_cmd, 0x0f
	note_type 8, 9, 6
	note E_, 1
	note Fs, 1
	note D_, 1
	note Cs, 1
	note D_, 1
	octave 2
	note A_, 1
	note Gs, 1
	note A_, 1
	note Fs, 1
	.byte stereo_panning_cmd, 0xf0
	note E_, 1
	volume_envelope 7, 6
	note Fs, 1
	note D_, 1
	note Cs, 1
	note D_, 1
	octave 1
	note A_, 1
	note_type 12, 9, 7
	sound_ret
Music_Route113_Ch1_Bar1soft:
	.byte stereo_panning_cmd, 0xff
	note_type 12, 8, 7
	octave 1
	note G_, 1
	volume_envelope 6, 7
	note G_, 1
	volume_envelope 8, 7
	note B_, 1
	volume_envelope 6, 7
	note B_, 1
	octave 2
	volume_envelope 8, 7
	note Fs, 1
	volume_envelope 6, 7
	note Fs, 1
	volume_envelope 8, 7
	note G_, 1
	volume_envelope 6, 7
	note G_, 1
	volume_envelope 8, 7
	note B_, 1
	volume_envelope 6, 7
	note B_, 1
	octave 3
	volume_envelope 8, 7
	note Fs, 1
	volume_envelope 6, 7
	note Fs, 1
	.byte stereo_panning_cmd, 0x0f
	note_type 8, 8, 6
	note A_, 1
	note B_, 1
	note G_, 1
	note Fs, 1
	note G_, 1
	note D_, 1
	note Cs, 1
	note D_, 1
	octave 2
	note B_, 1
	.byte stereo_panning_cmd, 0xf0
	note A_, 1
	volume_envelope 6, 6
	note B_, 1
	note G_, 1
	note Fs, 1
	note G_, 1
	note D_, 1
	note Cs, 1
	note D_, 1
	octave 1
	note B_, 1
	note_type 12, 8, 7
	sound_ret
Music_Route113_Ch1_Bar4soft:
	note_type 12, 8, 7
	.byte stereo_panning_cmd, 0xff
	note D_, 1
	volume_envelope 6, 7
	note D_, 1
	volume_envelope 8, 7
	note Fs, 1
	volume_envelope 6, 7
	note Fs, 1
	octave 2
	volume_envelope 8, 7
	note Cs, 1
	volume_envelope 6, 7
	note Cs, 1
	volume_envelope 8, 7
	note D_, 1
	volume_envelope 6, 7
	note D_, 1
	volume_envelope 8, 7
	note Fs, 1
	volume_envelope 6, 7
	note Fs, 1
	octave 3
	volume_envelope 8, 7
	note Cs, 1
	volume_envelope 6, 7
	note Cs, 1
	.byte stereo_panning_cmd, 0x0f
	note_type 8, 8, 6
	note E_, 1
	note Fs, 1
	note D_, 1
	note Cs, 1
	note D_, 1
	octave 2
	note A_, 1
	note Gs, 1
	note A_, 1
	note Fs, 1
	.byte stereo_panning_cmd, 0xf0
	note E_, 1
	volume_envelope 6, 6
	note Fs, 1
	note D_, 1
	note Cs, 1
	note D_, 1
	octave 1
	note A_, 1
	note_type 12, 8, 7
	sound_ret
Music_Route113_Ch1_Bar13_16:
	duty_cycle 1
	octave 1
	note B_, 2
	octave 2
	note D_, 1
	rest 1
	note Fs, 2
	note B_, 1
	rest 1
	octave 3
	note D_, 2
	octave 2
	note B_, 1
	rest 1
	note Fs, 2
	note D_, 1
	rest 1
	octave 1
	note B_, 2
	octave 2
	note D_, 1
	rest 1
	note Fs, 2
	note B_, 1
	rest 1
	octave 3
	note D_, 2
	octave 2
	note As, 1
	rest 1
	note Fs, 2
	note D_, 1
	rest 1
	octave 1
	note As, 2
	octave 2
	note D_, 1
	rest 1
	note Fs, 2
	note As, 1
	rest 1
	octave 3
	note D_, 2
	octave 2
	note As, 1
	rest 1
	note Fs, 2
	note D_, 1
	rest 1
	octave 1
	note A_, 2
	octave 2
	note D_, 1
	rest 1
	note Fs, 2
	note A_, 1
	rest 1
	octave 3
	note D_, 2
	octave 2
	note A_, 1
	rest 1
	note Fs, 2
	note D_, 1
	rest 1
	octave 1
	note A_, 2
	octave 2
	note D_, 1
	rest 1
	note Fs, 2
	note A_, 1
	rest 1
	octave 3
	note D_, 2
	octave 2
	note Gs, 1
	rest 1
	note Fs, 2
	note D_, 1
	rest 1
	octave 1
	note Gs, 2
	octave 2
	note D_, 1
	rest 1
	note Fs, 2
	note Gs, 1
	rest 1
	octave 3
	note D_, 2
	octave 2
	note Gs, 1
	sound_ret
Music_Route113_Ch2:
	.byte stereo_panning_cmd, 0x0f
	note_type 6, 6, 0
	duty_cycle 1
	pitch_offset 1
	octave 3
	rest 4
Music_Route113_Ch2_master:
Music_Route113_Ch2_BFs:
	pitch_offset 2
	sound_call Music_Route113_Ch2_base1
	sound_call Music_Route113_Ch2_base2
	sound_call Music_Route113_Ch2_base3
	sound_call Music_Route113_Ch2_base1
	sound_call Music_Route113_Ch2_base2
	sound_call Music_Route113_Ch2_base3
	pitch_offset 2
	sound_call Music_Route113_Ch2_base1
	sound_call Music_Route113_Ch2_base2
	sound_call Music_Route113_Ch2_base3
	sound_call Music_Route113_Ch2_base1
	sound_call Music_Route113_Ch2_base2
	sound_call Music_Route113_Ch2_base3
	sound_loop 2, Music_Route113_Ch2_BFs
	pitch_offset 2
	sound_call Music_Route113_Ch2_base1
	pitch_offset 2
	sound_call Music_Route113_Ch2_base2
	sound_call Music_Route113_Ch2_base3
	pitch_offset 2
	sound_call Music_Route113_Ch2_base1
	pitch_offset 2
	pitch_offset 1
	sound_call Music_Route113_Ch2_base2
	pitch_offset 1
	sound_call Music_Route113_Ch2_base3
	pitch_offset 1
	sound_call Music_Route113_Ch2_base1
	pitch_offset 1
	sound_call Music_Route113_Ch2_base2
	sound_call Music_Route113_Ch2_base3
	pitch_offset 1
	sound_call Music_Route113_Ch2_base1
	pitch_offset 1
	sound_call Music_Route113_Ch2_base2
	pitch_offset 1
	sound_call Music_Route113_Ch2_base3
	volume_envelope 6, 8
	pitch_offset 1
	sound_call Music_Route113_Ch2_base1
	pitch_offset 1
	sound_call Music_Route113_Ch2_base2
	sound_call Music_Route113_Ch2_base3
	pitch_offset 1
	sound_call Music_Route113_Ch2_base1
	pitch_offset 0
	sound_call Music_Route113_Ch2_base2
	pitch_offset 1
	sound_call Music_Route113_Ch2_base2
	pitch_offset 1
	sound_call Music_Route113_Ch2_base1
	pitch_offset 1
	sound_call Music_Route113_Ch2_base2
	sound_call Music_Route113_Ch2_base3
	pitch_offset 1
	sound_call Music_Route113_Ch2_base1
	pitch_offset 1
	sound_call Music_Route113_Ch2_base2
	pitch_offset 1
	sound_call Music_Route113_Ch2_base3
Music_Route113_Ch2_BFs_alt:
	volume_envelope 5, 8
	pitch_offset 2
	sound_call Music_Route113_Ch2_base1
	sound_call Music_Route113_Ch2_base2
	sound_call Music_Route113_Ch2_base3
	sound_call Music_Route113_Ch2_base1
	sound_call Music_Route113_Ch2_base2
	sound_call Music_Route113_Ch2_base3
	volume_envelope 6, 8
	pitch_offset 2
	sound_call Music_Route113_Ch2_base1
	sound_call Music_Route113_Ch2_base2
	sound_call Music_Route113_Ch2_base3
	sound_call Music_Route113_Ch2_base1
	sound_call Music_Route113_Ch2_base2
	sound_call Music_Route113_Ch2_base3
	sound_loop 2, Music_Route113_Ch2_BFs_alt
	sound_loop 0, Music_Route113_Ch2_master
Music_Route113_Ch2_base1:
	octave 5
	note C_, 4
	note C_, 1
	rest 1
	note C_, 1
	rest 1
	note C_, 4
	note C_, 3
	rest 1
	note C_, 1
	rest 1
	note C_, 1
	rest 1
	note C_, 4
	sound_ret
Music_Route113_Ch2_base2:
	octave 5
	note C_, 4
	note C_, 1
	rest 1
	note C_, 1
	rest 1
	note C_, 1
	rest 1
	note C_, 1
	rest 1
	sound_ret
Music_Route113_Ch2_base3:
	octave 5
	note C_, 3
	rest 1
	note C_, 1
	rest 1
	note C_, 1
	rest 1
	note C_, 4
	sound_ret
Music_Route113_Ch3:
	tempo 150
	.byte stereo_panning_cmd, 0xff
Music_Route113_Ch3_master:
	note_type 12, 1, 4
	vibrato 0, 0, 0
	octave 4
	note Fs, 1
	note B_, 1
	octave 5
	note D_, 6
	note Cs, 4
	octave 4
	note A_, 2
	note B_, 4
	note D_, 2
	note G_, 6
	octave 5
	note D_, 2
	note Cs, 1
	rest 1
	octave 4
	note A_, 2
	note B_, 4
	note D_, 2
	note G_, 9
	volume_envelope 2, 4
	note G_, 1
	volume_envelope 1, 4
	note B_, 1
	octave 5
	note Cs, 1
	octave 4
	note A_, 9
	volume_envelope 2, 4
	note A_, 3
	rest 2
	rest 8
	volume_envelope 1, 6
	vibrato 8, 4, 6
	octave 3
	note G_, 1
	rest 1
	octave 4
	note E_, 8
	volume_envelope 2, 6
	note E_, 6
	volume_envelope 3, 6
	note E_, 6
	rest 2
	volume_envelope 1, 4
	vibrato 0, 0, 0
	octave 5
	note E_, 1
	note Ds, 1
	note D_, 6
	note Cs, 4
	octave 4
	note A_, 2
	octave 5
	note G_, 4
	octave 4
	note D_, 2
	note G_, 4
	octave 5
	note G_, 1
	note Fs, 1
	note D_, 2
	note Cs, 1
	rest 1
	octave 4
	note A_, 2
	octave 5
	note Cs, 4
	octave 4
	note D_, 2
	octave 5
	note G_, 2
	note D_, 2
	octave 4
	note G_, 2
	note B_, 2
	note D_, 2
	note B_, 1
	octave 5
	note Cs, 1
	octave 4
	note A_, 9
	volume_envelope 2, 4
	note A_, 3
	volume_envelope 1, 4
	rest 2
	rest 8
	volume_envelope 1, 6
	vibrato 8, 4, 6
	octave 3
	note G_, 1
	rest 1
	octave 4
	note E_, 8
	volume_envelope 2, 6
	note E_, 6
	volume_envelope 3, 6
	note E_, 6
	rest 2
	volume_envelope 1, 4
	vibrato 0, 0, 0
	octave 4
	note A_, 1
	note As, 1
	note B_, 4
	octave 5
	note Cs, 1
	rest 1
	note D_, 4
	octave 4
	note B_, 1
	rest 1
	octave 5
	note Cs, 4
	note D_, 1
	rest 1
	note E_, 4
	note Cs, 1
	rest 1
	note D_, 1
	rest 1
	note E_, 1
	rest 1
	note Fs, 1
	rest 1
	note_type 6, 1, 4
	note G_, 1
	note Fs, 3
	note_type 12, 1, 4
	note F_, 1
	rest 1
	note Fs, 1
	rest 1
	note B_, 2
	note Fs, 1
	rest 1
	note E_, 1
	rest 1
	note D_, 4
	note Cs, 1
	rest 1
	note D_, 4
	octave 4
	note B_, 1
	rest 1
	octave 5
	note Cs, 4
	note D_, 1
	rest 1
	note_type 6, 1, 4
	note F_, 1
	note E_, 7
	note_type 12, 1, 4
	note Cs, 1
	rest 1
	note D_, 4
	note E_, 1
	rest 1
	note Fs, 1
	rest 1
	note_type 6, 1, 4
	note G_, 1
	note Fs, 3
	note_type 12, 1, 4
	note F_, 2
	note Fs, 1
	rest 1
	note F_, 1
	rest 1
	note Fs, 1
	rest 1
	note As, 2
	note Fs, 1
	rest 1
	note E_, 2
	note Fs, 2
	volume 5, 5
	volume_envelope 1, 5
	note D_, 2
	note Cs, 1
	note C_, 1
	octave 4
	note B_, 4
	octave 5
	note Cs, 1
	note_type 6, 1, 5
	rest 1
	note Ds, 1
	note_type 12, 1, 5
	note D_, 4
	octave 4
	note B_, 1
	rest 1
	octave 5
	note Cs, 4
	note D_, 1
	rest 1
	note E_, 4
	note Cs, 1
	rest 1
	note D_, 1
	rest 1
	note E_, 1
	rest 1
	note Fs, 1
	rest 1
	note_type 6, 1, 5
	note G_, 1
	note Fs, 3
	note_type 12, 1, 5
	note F_, 1
	rest 1
	note Fs, 1
	note_type 6, 1, 5
	rest 1
	note A_, 1
	note_type 12, 1, 5
	note Gs, 2
	note Fs, 1
	rest 1
	note E_, 2
	octave 4
	note B_, 3
	octave 5
	note Cs, 1
	note D_, 1
	note E_, 1
	note G_, 4
	note A_, 1
	rest 1
	note G_, 4
	note Fs, 1
	rest 1
	note E_, 4
	octave 4
	note B_, 1
	rest 1
	octave 5
	note Cs, 4
	note D_, 1
	note_type 6, 1, 5
	rest 2
	note F_, 1
	note E_, 2
	rest 1
	note_type 12, 1, 5
	note E_, 2
	note Ds, 1
	rest 1
	note E_, 1
	rest 1
	note Ds, 1
	rest 1
	note E_, 1
	rest 1
	note_type 6, 1, 5
	note Fs, 1
	note G_, 7
	note_type 12, 1, 5
	note Fs, 1
	rest 1
	note E_, 4
	octave 4
	volume 7, 7
	volume_envelope 1, 3
	vibrato 0, 3, 3
	note Fs, 1
	note B_, 1
	octave 5
	note_type 6, 1, 3
	note E_, 1
	note D_, 11
	note_type 12, 1, 3
	note Cs, 4
	octave 4
	note A_, 2
	note B_, 4
	note D_, 2
	note G_, 6
	octave 5
	note_type 6, 1, 3
	note Ds, 1
	note D_, 3
	note_type 12, 1, 3
	note Cs, 1
	rest 1
	octave 4
	note A_, 2
	note B_, 4
	note D_, 2
	note G_, 10
	note B_, 1
	octave 5
	note Cs, 1
	octave 4
	note A_, 12
	rest 2
	rest 8
	volume 6, 6
	volume_envelope 1, 6
	vibrato 8, 4, 6
	octave 3
	note G_, 1
	rest 1
	octave 4
	note E_, 2
	octave 3
	note G_, 1
	rest 1
	octave 4
	note E_, 8
	volume_envelope 2, 6
	note E_, 6
	volume_envelope 3, 6
	note E_, 2
	rest 2
	octave 5
	volume 7, 7
	volume_envelope 1, 3
	vibrato 0, 3, 3
	note E_, 1
	note Ds, 1
	note_type 6, 1, 3
	note Cs, 1
	note D_, 11
	note_type 12, 1, 3
	note Cs, 4
	octave 4
	note A_, 2
	octave 5
	note_type 6, 1, 3
	note Gs, 1
	note G_, 7
	note_type 12, 1, 3
	octave 4
	note D_, 2
	note G_, 4
	octave 5
	note G_, 1
	note Fs, 1
	note_type 6, 1, 3
	note Cs, 1
	note D_, 3
	note_type 12, 1, 3
	note Cs, 1
	rest 1
	octave 4
	note A_, 2
	octave 5
	note Cs, 4
	octave 4
	note D_, 2
	octave 5
	note_type 6, 1, 3
	note Gs, 1
	note G_, 3
	note_type 12, 1, 3
	note D_, 2
	octave 4
	note G_, 2
	note B_, 2
	note D_, 2
	note B_, 1
	octave 5
	note Cs, 1
	octave 4
	note_type 6, 1, 3
	note As, 1
	note A_, 1
	note_type 12, 1, 3
	note A_, 11
	rest 2
	rest 8
	volume 6, 6
	volume_envelope 1, 6
	vibrato 8, 4, 6
	octave 3
	note G_, 1
	rest 1
	octave 4
	note E_, 8
	volume_envelope 2, 6
	note E_, 2
	octave 3
	volume_envelope 1, 6
	note G_, 1
	rest 1
	octave 4
	note E_, 8
	volume_envelope 2, 6
	note E_, 2
	sound_loop 0, Music_Route113_Ch3_master
	sound_ret
Music_Route113_Ch4:
	drum_speed 12
	.byte stereo_panning_cmd, 0xf0
	toggle_noise 5
	rest 2
Music_Route113_Ch4_master:
	sound_call Music_Route113_Ch4_base1
	sound_call Music_Route113_Ch4_base2
	sound_call Music_Route113_Ch4_base3
	note F_, 3
	note F_, 1
	note F_, 2
	note Cs, 1
	note Cs, 1
	note D_, 1
	note D_, 1
	note F_, 2
	sound_call Music_Route113_Ch4_base1
	note Cs, 1
	note Cs, 1
	sound_call Music_Route113_Ch4_base1
	sound_call Music_Route113_Ch4_base4
	sound_call Music_Route113_Ch4_base3
	sound_call Music_Route113_Ch4_base1
	sound_call Music_Route113_Ch4_base4
	sound_call Music_Route113_Ch4_base3
	sound_call Music_Route113_Ch4_base1
	sound_call Music_Route113_Ch4_base4
	sound_call Music_Route113_Ch4_base3
	sound_call Music_Route113_Ch4_base1
	sound_call Music_Route113_Ch4_base4
	sound_call Music_Route113_Ch4_base3
	sound_call Music_Route113_Ch4_base1
	sound_call Music_Route113_Ch4_base2
	sound_call Music_Route113_Ch4_base3
	sound_call Music_Route113_Ch4_base1
	note F_, 2
	note F_, 3
	note F_, 1
	note F_, 2
	note Cs, 1
	note Cs, 1
	note F_, 2
	note Cs, 1
	note Cs, 1
	sound_call Music_Route113_Ch4_base1
	sound_call Music_Route113_Ch4_base4
	sound_call Music_Route113_Ch4_base3
	sound_call Music_Route113_Ch4_base1
	sound_call Music_Route113_Ch4_base4
	sound_call Music_Route113_Ch4_base3
	sound_call Music_Route113_Ch4_base1
	sound_call Music_Route113_Ch4_base4
	sound_call Music_Route113_Ch4_base3
	sound_call Music_Route113_Ch4_base1
	sound_call Music_Route113_Ch4_base4
	sound_call Music_Route113_Ch4_base3
	sound_call Music_Route113_Ch4_base1
	sound_call Music_Route113_Ch4_base4
	sound_call Music_Route113_Ch4_base3
Music_Route113_Ch4_loop1:
	note F_, 3
	note F_, 1
	note F_, 2
	note Cs, 1
	note Cs, 1
	note Cs, 1
	note D_, 1
	note D_, 1
	note D_, 1
	sound_loop 3, Music_Route113_Ch4_loop1
	sound_call Music_Route113_Ch4_base1
	sound_call Music_Route113_Ch4_base4
	sound_call Music_Route113_Ch4_base3
	sound_call Music_Route113_Ch4_base1
	sound_call Music_Route113_Ch4_soft1
	sound_call Music_Route113_Ch4_soft2
	note F_, 2
	note D_, 1
	note D_, 1
	note F_, 2
	sound_call Music_Route113_Ch4_soft2
	note F_, 3
	note F_, 1
	note F_, 2
	sound_call Music_Route113_Ch4_soft2
	note F_, 4
	note F_, 2
	sound_call Music_Route113_Ch4_soft3
	note D_, 1
	note D_, 1
	note F_, 4
	note F_, 2
	sound_call Music_Route113_Ch4_soft3
	note F_, 2
	note F_, 3
	note F_, 1
	note F_, 1
	sound_call Music_Route113_Ch4_soft2
	note D_, 1
	note F_, 2
	note D_, 1
	note D_, 1
	note F_, 2
	sound_call Music_Route113_Ch4_soft2
	note F_, 3
	note D_, 1
	note F_, 2
	sound_call Music_Route113_Ch4_soft3
	note D_, 1
	note D_, 1
	note F_, 4
	note F_, 2
	sound_call Music_Route113_Ch4_soft3
	sound_call Music_Route113_Ch4_soft1
	sound_call Music_Route113_Ch4_soft2
	note F_, 2
	note D_, 1
	note D_, 1
	note F_, 2
	sound_call Music_Route113_Ch4_soft3
	note F_, 2
	note F_, 3
	note F_, 1
	note F_, 2
	sound_call Music_Route113_Ch4_soft3
	note F_, 1
	note F_, 1
	note F_, 4
	note F_, 2
	sound_call Music_Route113_Ch4_soft3
	note F_, 2
	note F_, 2
	note D_, 1
	note D_, 1
	note F_, 2
	sound_call Music_Route113_Ch4_soft2
	note F_, 4
	note F_, 2
	sound_call Music_Route113_Ch4_soft3
	sound_call Music_Route113_Ch4_soft1
	note D_, 1
	note D_, 1
	note D_, 1
	note F_, 1
	note D_, 1
	note D_, 1
	sound_loop 0, Music_Route113_Ch4_master
	sound_ret
Music_Route113_Ch4_base1:
	note F_, 4
	note F_, 2
	note Cs, 1
	note Cs, 1
	note Cs, 1
	note D_, 1
	sound_ret
Music_Route113_Ch4_base4:
	note F_, 2
	note F_, 3
	note F_, 1
	note F_, 2
	sound_ret
Music_Route113_Ch4_base2:
	note F_, 2
	note F_, 4
	note F_, 2
	sound_ret
Music_Route113_Ch4_base3:
	note Cs, 1
	sound_loop 6, Music_Route113_Ch4_base3
	sound_ret
Music_Route113_Ch4_soft1:
	note F_, 2
	note F_, 3
	note F_, 1
	note F_, 2
	sound_ret
Music_Route113_Ch4_soft2:
	note D_, 1
	sound_loop 6, Music_Route113_Ch4_soft2
	sound_ret
Music_Route113_Ch4_soft3:
	note D_, 1
	sound_loop 4, Music_Route113_Ch4_soft3
	sound_ret

@ GBS entry points: switch the m4a track to GBS, then jump to the channel data.
gbs_Music_Route113_Ch1:
	gbs_switch 0
	sound_jump Music_Route113_Ch1
gbs_Music_Route113_Ch2:
	gbs_switch 1
	sound_jump Music_Route113_Ch2
gbs_Music_Route113_Ch3:
	gbs_switch 2
	sound_jump Music_Route113_Ch3
gbs_Music_Route113_Ch4:
	gbs_switch 3
	sound_jump Music_Route113_Ch4

	.align 2
gbs_Music_Route113:
	channel_count 4
	channel 1, Music_Route113_Ch1
	channel 2, Music_Route113_Ch2
	channel 3, Music_Route113_Ch3
	channel 4, Music_Route113_Ch4
