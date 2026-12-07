	.include "asm/macros/asm.inc"
	.include "asm/macros/gbs.inc"

@ Converted from showmearound.asm (pret/pokecrystal, audio/music/showmearound.asm)

	.section .rodata
	.global gbs_Music_ShowMeAround

Music_ShowMeAround_Ch1:
	tempo 144
	volume 7, 7
	stereo_panning FALSE, TRUE
	duty_cycle 2
	note_type 12, 11, 1
	octave 4
	note B_, 2
	note A_, 2
	note Gs, 2
	note A_, 2
	note Gs, 2
	note Fs, 2
	note E_, 2
	note D_, 2
	octave 3
	note B_, 4
	note Gs, 1
	note B_, 1
	octave 4
	note D_, 1
	note E_, 1
	note Gs, 8
Music_ShowMeAround_Ch1.mainloop:
	rest 16
	rest 16
	rest 16
	rest 16
	sound_call Music_ShowMeAround_Ch2.sub3
	sound_call Music_ShowMeAround_Ch1.sub1
	sound_call Music_ShowMeAround_Ch2.sub3
	sound_call Music_ShowMeAround_Ch1.sub1
	sound_loop 0, Music_ShowMeAround_Ch1.mainloop
Music_ShowMeAround_Ch1.sub1:
	rest 4
	octave 3
	note Cs, 1
	rest 5
	note D_, 4
	note C_, 1
	rest 1
	rest 4
	octave 2
	note E_, 1
	rest 1
	note Gs, 1
	rest 1
	octave 4
	note E_, 1
	rest 1
	note E_, 1
	rest 1
	note E_, 1
	rest 3
	sound_ret
Music_ShowMeAround_Ch2:
	stereo_panning TRUE, TRUE
	duty_cycle 2
	note_type 12, 11, 1
	octave 5
	note E_, 2
	note D_, 2
	note Cs, 2
	note D_, 2
	note Cs, 2
	octave 4
	note B_, 2
	note A_, 2
	note Gs, 2
	note E_, 4
	note E_, 1
	note Gs, 1
	note B_, 1
	octave 5
	note D_, 1
	note E_, 8
	duty_cycle 1
Music_ShowMeAround_Ch2.mainloop:
	sound_call Music_ShowMeAround_Ch2.sub3
	sound_call Music_ShowMeAround_Ch2.sub3
	sound_call Music_ShowMeAround_Ch2.sub1
	note A_, 4
	octave 3
	note A_, 2
	octave 4
	note Cs, 2
	note E_, 4
	note D_, 2
	note Cs, 2
	octave 3
	note B_, 4
	sound_call Music_ShowMeAround_Ch2.sub1
	note A_, 2
	note A_, 2
	note Gs, 2
	note E_, 2
	note Fs, 2
	note Gs, 2
	note A_, 2
	note A_, 2
	note A_, 4
	sound_call Music_ShowMeAround_Ch2.sub2
	note A_, 4
	octave 5
	note Cs, 2
	octave 4
	note A_, 2
	note A_, 4
	note Gs, 1
	note G_, 1
	note Fs, 1
	note F_, 1
	note E_, 1
	rest 1
	note Ds, 1
	note E_, 1
	sound_call Music_ShowMeAround_Ch2.sub2
	note A_, 2
	octave 5
	note E_, 2
	note D_, 2
	octave 4
	note B_, 2
	note A_, 2
	note Gs, 2
	note A_, 2
	note A_, 2
	note A_, 4
	sound_loop 0, Music_ShowMeAround_Ch2.mainloop
Music_ShowMeAround_Ch2.sub1:
	octave 3
	note A_, 2
	octave 4
	note Cs, 2
	note E_, 4
	note D_, 2
	note Fs, 2
	sound_ret
Music_ShowMeAround_Ch2.sub2:
	octave 5
	note Cs, 2
	octave 4
	note A_, 2
	note A_, 4
	octave 5
	note Fs, 2
	octave 4
	note A_, 2
	sound_ret
Music_ShowMeAround_Ch2.sub3:
	rest 4
	octave 3
	note Cs, 1
	rest 5
	note D_, 4
	note C_, 1
	rest 1
	rest 2
	note Cs, 1
	rest 5
	octave 2
	note E_, 1
	rest 3
	note As, 2
	note B_, 1
	rest 1
	sound_ret
Music_ShowMeAround_Ch3:
	stereo_panning TRUE, FALSE
	vibrato 16, 2, 2
	note_type 6, 2, 5
	octave 2
	note B_, 1
	rest 3
	octave 3
	note D_, 1
	rest 3
	note E_, 1
	rest 3
	note Gs, 1
	rest 3
	note B_, 1
	rest 3
	octave 4
	note D_, 1
	rest 3
	note E_, 1
	rest 3
	note Gs, 1
	rest 3
	note D_, 2
	rest 6
	note D_, 2
	octave 3
	note B_, 2
	note Gs, 2
	note B_, 2
	note E_, 2
	rest 6
	volume_envelope 1, 4
	octave 2
	note B_, 1
	note As, 1
	note A_, 1
	note Gs, 1
	note G_, 1
	note F_, 1
	note E_, 2
	volume_envelope 1, 4
Music_ShowMeAround_Ch3.mainloop:
	sound_call Music_ShowMeAround_Ch3.sub1
	sound_call Music_ShowMeAround_Ch3.sub1
	sound_call Music_ShowMeAround_Ch3.sub1
	sound_call Music_ShowMeAround_Ch3.sub2
	sound_call Music_ShowMeAround_Ch3.sub1
	sound_call Music_ShowMeAround_Ch3.sub2
	sound_loop 0, Music_ShowMeAround_Ch3.mainloop
Music_ShowMeAround_Ch3.sub1:
	octave 2
	note A_, 2
	rest 6
	octave 4
	note E_, 2
	rest 2
	octave 2
	note A_, 2
	rest 2
	octave 3
	note D_, 2
	rest 2
	octave 4
	note Fs, 8
	note Ds, 2
	rest 2
	octave 2
	note A_, 2
	rest 2
	octave 4
	note E_, 2
	rest 6
	octave 2
	note A_, 2
	rest 2
	octave 4
	note D_, 2
	rest 6
	note Cs, 4
	note D_, 2
	rest 2
	sound_ret
Music_ShowMeAround_Ch3.sub2:
	octave 2
	note A_, 2
	rest 6
	octave 4
	note E_, 2
	rest 2
	octave 2
	note A_, 2
	rest 2
	octave 3
	note D_, 2
	rest 2
	octave 4
	note Fs, 8
	note Ds, 2
	rest 2
	octave 2
	note Gs, 2
	rest 6
	octave 4
	note D_, 2
	rest 2
	octave 3
	note B_, 2
	rest 2
	note Cs, 2
	rest 2
	note E_, 2
	rest 2
	octave 2
	note A_, 2
	rest 6
	sound_ret
Music_ShowMeAround_Ch4:
	toggle_noise 3
	drum_speed 12
	rest 16
	rest 8
	drum_note 3, 2
	drum_note 4, 2
	drum_note 7, 4
Music_ShowMeAround_Ch4.mainloop:
	sound_call Music_ShowMeAround_Ch4.sub1
	sound_call Music_ShowMeAround_Ch4.sub1
	sound_call Music_ShowMeAround_Ch4.sub1
	sound_call Music_ShowMeAround_Ch4.sub2
	sound_call Music_ShowMeAround_Ch4.sub1
	sound_call Music_ShowMeAround_Ch4.sub2
	sound_loop 0, Music_ShowMeAround_Ch4.mainloop
Music_ShowMeAround_Ch4.sub1:
	drum_note 4, 2
	drum_note 7, 2
	drum_note 3, 2
	drum_note 8, 2
	drum_note 8, 2
	drum_note 7, 4
	drum_note 3, 2
	drum_note 4, 2
	drum_note 7, 4
	drum_note 3, 2
	drum_note 8, 2
	drum_note 8, 2
	drum_note 3, 2
	drum_note 4, 2
	sound_ret
Music_ShowMeAround_Ch4.sub2:
	drum_note 4, 2
	drum_note 7, 2
	drum_note 3, 2
	drum_note 8, 2
	drum_note 8, 2
	drum_note 7, 4
	drum_note 3, 2
	drum_note 4, 2
	drum_note 7, 4
	drum_note 3, 2
	drum_note 3, 2
	drum_note 3, 2
	drum_note 3, 2
	drum_note 7, 2
	sound_ret

@ GBS entry points: switch the m4a track to GBS, then jump to the channel data.
gbs_Music_ShowMeAround_Ch1:
	gbs_switch 0
	sound_jump Music_ShowMeAround_Ch1
gbs_Music_ShowMeAround_Ch2:
	gbs_switch 1
	sound_jump Music_ShowMeAround_Ch2
gbs_Music_ShowMeAround_Ch3:
	gbs_switch 2
	sound_jump Music_ShowMeAround_Ch3
gbs_Music_ShowMeAround_Ch4:
	gbs_switch 3
	sound_jump Music_ShowMeAround_Ch4

	.align 2
gbs_Music_ShowMeAround:
	channel_count 4
	channel 1, Music_ShowMeAround_Ch1
	channel 2, Music_ShowMeAround_Ch2
	channel 3, Music_ShowMeAround_Ch3
	channel 4, Music_ShowMeAround_Ch4
