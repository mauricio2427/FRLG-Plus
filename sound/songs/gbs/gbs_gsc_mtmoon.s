	.include "asm/macros/asm.inc"
	.include "asm/macros/gbs.inc"

@ Converted from mtmoon.asm (pret/pokecrystal)

	.section .rodata
	.global gbs_Music_MtMoon

Music_MtMoon_Ch1:
	tempo 208
	volume 7, 7
	duty_cycle 2
	pitch_offset 1
	vibrato 8, 1, 4
	stereo_panning TRUE, FALSE
	note_type 12, 4, 5
	rest 2
	sound_loop 0, Music_MtMoon_Ch2.mainloop
Music_MtMoon_Ch2:
	vibrato 11, 1, 5
	duty_cycle 2
	note_type 12, 8, 4
	stereo_panning FALSE, TRUE
Music_MtMoon_Ch2.mainloop:
	octave 4
	note Ds, 6
	note Cs, 6
	octave 3
	note B_, 2
	octave 4
	note Cs, 2
	note Ds, 2
	note G_, 2
	note Ds, 2
	note Cs, 6
	octave 3
	note B_, 2
	octave 4
	note Cs, 2
	note Ds, 2
	note G_, 2
	note Ds, 2
	note Cs, 6
	octave 3
	note B_, 2
	note As, 2
	note B_, 6
	octave 4
	note Cs, 10
	note Gs, 6
	note Fs, 6
	note E_, 2
	note Fs, 2
	note Gs, 2
	octave 5
	note C_, 2
	octave 4
	note Gs, 2
	note Fs, 6
	note E_, 2
	note Fs, 2
	note Gs, 2
	octave 5
	note C_, 2
	octave 4
	note Gs, 2
	note Fs, 6
	note E_, 2
	note Ds, 2
	note E_, 6
	note Fs, 6
	note E_, 4
	sound_loop 0, Music_MtMoon_Ch2.mainloop
Music_MtMoon_Ch3:
Music_MtMoon_Ch3.mainloop:
	note_type 12, 2, 8
Music_MtMoon_Ch3.loop1:
	octave 2
	note B_, 2
	octave 3
	note Ds, 2
	note G_, 2
	octave 2
	note B_, 2
	octave 3
	note Ds, 2
	note G_, 2
	octave 2
	note B_, 2
	octave 3
	note Ds, 2
	sound_loop 3, Music_MtMoon_Ch3.loop1
	octave 2
	note B_, 2
	octave 3
	note Ds, 2
	note G_, 2
	octave 2
	note B_, 2
	octave 3
	note Ds, 2
	note G_, 2
	note Ds, 2
	note E_, 2
Music_MtMoon_Ch3.loop2:
	note E_, 2
	note Gs, 2
	octave 4
	note C_, 2
	octave 3
	note E_, 2
	note Gs, 2
	octave 4
	note C_, 2
	octave 3
	note E_, 2
	note Gs, 2
	sound_loop 4, Music_MtMoon_Ch3.loop2
	sound_loop 0, Music_MtMoon_Ch3.mainloop
Music_MtMoon_Ch4:
	toggle_noise 5
	drum_speed 12
Music_MtMoon_Ch4.mainloop:
	stereo_panning FALSE, TRUE
	drum_note 11, 4
	drum_note 11, 8
	drum_note 11, 4
	stereo_panning TRUE, FALSE
	drum_note 11, 4
	drum_note 11, 4
	drum_note 11, 4
	stereo_panning FALSE, TRUE
	drum_note 11, 4
	drum_note 11, 4
	stereo_panning TRUE, FALSE
	drum_note 11, 8
	sound_loop 0, Music_MtMoon_Ch4.mainloop

@ GBS entry points: switch the m4a track to GBS, then jump to the channel data.
gbs_Music_MtMoon_Ch1:
	gbs_switch 0
	sound_jump Music_MtMoon_Ch1
gbs_Music_MtMoon_Ch2:
	gbs_switch 1
	sound_jump Music_MtMoon_Ch2
gbs_Music_MtMoon_Ch3:
	gbs_switch 2
	sound_jump Music_MtMoon_Ch3
gbs_Music_MtMoon_Ch4:
	gbs_switch 3
	sound_jump Music_MtMoon_Ch4

	.align 2
gbs_Music_MtMoon:
	channel_count 4
	channel 1, Music_MtMoon_Ch1
	channel 2, Music_MtMoon_Ch2
	channel 3, Music_MtMoon_Ch3
	channel 4, Music_MtMoon_Ch4
