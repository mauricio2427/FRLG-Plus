	.include "asm/macros/asm.inc"
	.include "asm/macros/gbs.inc"

@ Converted from pret/pokered audio/music/vermilion.asm

	.section .rodata
	.global gbs_Music_Vermilion

Music_Vermilion_Ch1:
	tempo 156
	volume 7, 7
	duty_cycle 3
	vibrato 12, 3, 4
	pitch_offset 1
Music_Vermilion_Ch1.mainloop:
	note_type 12, 11, 5
	octave 3
	note E_, 4
	note Cs, 1
	note D_, 1
	note E_, 2
	note A_, 4
	note B_, 2
	note A_, 2
	note Gs, 2
	note Fs, 2
	note E_, 2
	note Fs, 2
	note A_, 4
	note Fs, 1
	note Gs, 1
	note A_, 2
	note E_, 4
	note Cs, 2
	note E_, 2
	note A_, 2
	note Gs, 2
	note B_, 2
	note A_, 2
	note Gs, 2
	note E_, 2
	note Fs, 2
	note Gs, 2
	note Cs, 2
	note D_, 2
	note E_, 2
	note Fs, 2
	note E_, 4
	note Cs, 1
	note D_, 1
	note E_, 2
	note A_, 4
	note B_, 2
	note A_, 2
	note Gs, 2
	note Fs, 2
	note E_, 2
	note Fs, 2
	note A_, 4
	note Fs, 1
	note Gs, 1
	note A_, 2
	note E_, 4
	note Cs, 1
	note D_, 1
	note E_, 2
	note A_, 2
	note Gs, 2
	note Fs, 2
	note A_, 2
	note Gs, 2
	note E_, 2
	note Fs, 2
	note Gs, 2
	note Fs, 4
	note E_, 4
	note Fs, 2
	note Gs, 2
	note Fs, 2
	note A_, 2
	note Gs, 2
	note B_, 2
	note A_, 2
	octave 4
	note Cs, 2
	note D_, 2
	note Cs, 2
	octave 3
	note B_, 2
	note A_, 2
	note Gs, 1
	note A_, 1
	note B_, 2
	octave 4
	note Cs, 2
	note E_, 2
	octave 3
	note A_, 2
	octave 4
	note D_, 2
	octave 3
	note Gs, 2
	octave 4
	note Cs, 2
	octave 3
	note Fs, 2
	note B_, 2
	note Gs, 2
	note A_, 2
	note B_, 2
	note A_, 2
	note Gs, 2
	note Fs, 2
	note E_, 2
	note Fs, 2
	note Gs, 2
	note B_, 2
	sound_loop 0, Music_Vermilion_Ch1.mainloop

Music_Vermilion_Ch2:
	duty_cycle 3
	vibrato 10, 2, 3
Music_Vermilion_Ch2.mainloop:
	note_type 12, 12, 7
	octave 3
	note A_, 8
	octave 4
	note D_, 4
	note Cs, 4
	octave 3
	note B_, 6
	note A_, 1
	note B_, 1
	octave 4
	note Cs, 8
	octave 3
	note A_, 8
	octave 4
	note D_, 4
	note Cs, 4
	octave 3
	note B_, 6
	octave 4
	note Cs, 1
	octave 3
	note B_, 1
	note A_, 8
	note A_, 8
	octave 4
	note D_, 4
	note Cs, 4
	octave 3
	note B_, 6
	note A_, 1
	note B_, 1
	octave 4
	note Cs, 8
	octave 3
	note A_, 8
	octave 4
	note D_, 4
	note Cs, 4
	octave 3
	note B_, 6
	octave 4
	note Cs, 1
	octave 3
	note B_, 1
	note A_, 8
	note B_, 4
	octave 4
	note Cs, 4
	note D_, 4
	note E_, 4
	note Fs, 8
	note B_, 8
	note A_, 4
	note Gs, 4
	note Fs, 4
	note E_, 4
	note Fs, 8
	note E_, 8
	sound_loop 0, Music_Vermilion_Ch2.mainloop

Music_Vermilion_Ch3:
	note_type 12, 1, 0
Music_Vermilion_Ch3.mainloop:
	octave 4
	note A_, 2
	note E_, 2
	note A_, 2
	note E_, 2
	note A_, 2
	note E_, 2
	note A_, 2
	note E_, 2
	note Gs, 2
	note E_, 2
	note Gs, 2
	note E_, 2
	note A_, 2
	note Gs, 2
	note Fs, 2
	note E_, 2
	note A_, 2
	note E_, 2
	note A_, 2
	note E_, 2
	note A_, 2
	note E_, 2
	note A_, 2
	note E_, 2
	note Gs, 2
	note E_, 2
	note Gs, 2
	note E_, 2
	note A_, 2
	note Gs, 2
	note Fs, 2
	note Gs, 2
	note A_, 2
	note E_, 2
	note A_, 2
	note E_, 2
	note A_, 2
	note E_, 2
	note A_, 2
	note E_, 2
	note Gs, 2
	note E_, 2
	note Gs, 2
	note E_, 2
	note A_, 2
	note E_, 2
	note A_, 2
	note E_, 2
	note A_, 2
	note E_, 2
	note A_, 2
	note E_, 2
	note A_, 2
	note E_, 2
	note A_, 2
	note E_, 2
	note Gs, 2
	note E_, 2
	note Gs, 2
	note E_, 2
	note A_, 2
	note E_, 2
	note A_, 2
	note E_, 2
	note B_, 2
	note E_, 2
	note A_, 2
	note E_, 2
	note Gs, 2
	note E_, 2
	note Fs, 2
	note E_, 2
	note Gs, 2
	note E_, 2
	note Gs, 2
	note E_, 2
	note B_, 2
	note A_, 2
	note Gs, 2
	note Fs, 2
	note Fs, 2
	note E_, 2
	note Gs, 2
	note E_, 2
	note A_, 2
	note E_, 2
	note B_, 2
	note E_, 2
	note B_, 2
	note E_, 2
	note B_, 2
	note E_, 2
	note A_, 2
	note E_, 2
	note Gs, 2
	note E_, 2
	sound_loop 0, Music_Vermilion_Ch3.mainloop

Music_Vermilion_Ch4:
	drum_speed 12
Music_Vermilion_Ch4.mainloop:
Music_Vermilion_Ch4.loop1:
	sound_call Music_Vermilion_Ch4.sub1
	drum_note 6, 2
	drum_note 6, 1
	drum_note 6, 1
	drum_note 6, 2
	drum_note 6, 1
	drum_note 6, 1
	drum_note 6, 2
	drum_note 6, 1
	drum_note 6, 1
	drum_note 6, 1
	drum_note 6, 1
	drum_note 6, 1
	drum_note 6, 1
	sound_loop 4, Music_Vermilion_Ch4.loop1
	sound_call Music_Vermilion_Ch4.sub1
	sound_call Music_Vermilion_Ch4.sub1
	sound_call Music_Vermilion_Ch4.sub1
	sound_call Music_Vermilion_Ch4.sub1
	sound_loop 0, Music_Vermilion_Ch4.mainloop

Music_Vermilion_Ch4.sub1:
	drum_note 6, 2
	drum_note 6, 1
	drum_note 6, 1
	drum_note 6, 2
	drum_note 6, 1
	drum_note 6, 1
	drum_note 6, 2
	drum_note 6, 1
	drum_note 6, 1
	drum_note 6, 2
	drum_note 6, 1
	drum_note 6, 1
	sound_ret


@ GBS entry points: switch the m4a track to GBS, then jump to the channel data.
gbs_Music_Vermilion_Ch1:
	gbs_switch 0
	sound_jump Music_Vermilion_Ch1
gbs_Music_Vermilion_Ch2:
	gbs_switch 1
	sound_jump Music_Vermilion_Ch2
gbs_Music_Vermilion_Ch3:
	gbs_switch 2
	sound_jump Music_Vermilion_Ch3
gbs_Music_Vermilion_Ch4:
	gbs_switch 3
	toggle_noise 0
	sound_jump Music_Vermilion_Ch4

	.align 2
gbs_Music_Vermilion:
	channel_count 4
	channel 1, Music_Vermilion_Ch1
	channel 2, Music_Vermilion_Ch2
	channel 3, Music_Vermilion_Ch3
	channel 4, Music_Vermilion_Ch4
