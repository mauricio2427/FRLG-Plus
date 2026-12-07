	.include "asm/macros/asm.inc"
	.include "asm/macros/gbs.inc"

@ Converted from pret/pokered audio/music/jigglypuffsong.asm

	.section .rodata
	.global gbs_Music_JigglypuffSong

Music_JigglypuffSong_Ch1:
	tempo 144
	volume 7, 7
	vibrato 8, 2, 4
	duty_cycle 2
	duty_cycle_pattern 2, 2, 1, 1
	pitch_offset 1
	note_type 13, 6, 7
	octave 4
	note E_, 8
	note_type 12, 6, 7
	note B_, 2
	note Gs, 6
	note Fs, 8
	note Gs, 2
	note A_, 6
	note Gs, 8
	note Fs, 4
	note Gs, 4
	note E_, 10
	sound_ret

Music_JigglypuffSong_Ch2:
	vibrato 5, 1, 5
	duty_cycle 2
	duty_cycle_pattern 0, 0, 2, 2
	note_type 12, 10, 7
	octave 4
	note E_, 8
	note B_, 2
	note Gs, 6
	note Fs, 8
	note Gs, 2
	note A_, 6
	note Gs, 8
	note Fs, 4
	note Gs, 4
	note E_, 10
	sound_ret


@ GBS entry points: switch the m4a track to GBS, then jump to the channel data.
gbs_Music_JigglypuffSong_Ch1:
	gbs_switch 4
	toggle_sfx
	sound_jump Music_JigglypuffSong_Ch1
gbs_Music_JigglypuffSong_Ch2:
	gbs_switch 5
	toggle_sfx
	sound_jump Music_JigglypuffSong_Ch2

	.align 2
gbs_Music_JigglypuffSong:
	channel_count 2, 5
	channel 5, Music_JigglypuffSong_Ch1
	channel 6, Music_JigglypuffSong_Ch2
