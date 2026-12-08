	.include "asm/macros/asm.inc"
	.include "asm/macros/gbs.inc"

@ Converted from route1.asm (pret/pokecrystal, audio/music/route1.asm)

	.section .rodata
	.global gbs_Music_Route1

Music_Route1_Ch1:
	stereo_panning FALSE, TRUE
	tempo 184
	volume 7, 7
	vibrato 22, 1, 1
	duty_cycle 3
	note_type 12, 8, 3
	octave 4
	note D_, 1
	note E_, 1
	note Fs, 2
	note Fs, 2
	note D_, 2
	octave 3
	note A_, 2
	octave 4
	note B_, 2
	note A_, 2
	note G_, 2
	note Fs, 2
	note D_, 2
	octave 3
	note A_, 2
	note Fs, 2
	note G_, 1
	note A_, 1
	note G_, 2
	note E_, 2
	note G_, 1
	note E_, 1
	octave 4
	note D_, 1
	note E_, 1
	note Fs, 2
	note Fs, 2
	note D_, 2
	octave 3
	note A_, 2
	octave 4
	note B_, 2
	note A_, 2
	note G_, 3
	note E_, 1
	note E_, 2
	note G_, 2
	note A_, 2
	note G_, 2
	note Fs, 2
	volume_envelope 8, 1
	octave 5
	note D_, 2
	note D_, 2
	volume_envelope 8, 3
	rest 2
Music_Route1_Ch1.mainloop:
	volume_envelope 8, 3
	rest 2
	octave 4
	note D_, 2
	octave 3
	note A_, 2
	rest 4
	octave 4
	note D_, 2
	octave 3
	note A_, 2
	rest 2
	rest 2
	octave 4
	note D_, 2
	octave 3
	note A_, 3
	octave 4
	note D_, 1
	octave 3
	note E_, 2
	volume_envelope 8, 1
	note G_, 2
	note G_, 2
	volume_envelope 8, 3
	rest 2
	rest 2
	octave 4
	note Cs, 2
	octave 3
	note A_, 2
	rest 4
	octave 4
	note Cs, 2
	octave 3
	note A_, 2
	rest 2
	rest 2
	octave 4
	note Cs, 2
	note Cs, 1
	octave 3
	note B_, 1
	note A_, 1
	note G_, 1
	note Fs, 2
	note A_, 2
	octave 4
	note D_, 2
	rest 2
	rest 2
	octave 3
	note Fs, 1
	note G_, 1
	note A_, 4
	rest 2
	note D_, 1
	note E_, 1
	note Fs, 2
	note Fs, 1
	note G_, 1
	note A_, 2
	note A_, 1
	note B_, 1
	note A_, 2
	note A_, 1
	note B_, 1
	note A_, 2
	volume_envelope 8, 1
	octave 4
	note G_, 2
	note G_, 2
	volume_envelope 8, 3
	octave 3
	note Fs, 1
	note E_, 1
	rest 2
	note E_, 1
	note Fs, 1
	note G_, 6
	note E_, 1
	octave 2
	note B_, 1
	octave 3
	note Cs, 2
	note E_, 1
	note Fs, 1
	note G_, 4
	note_type 8, 8, 3
	note A_, 1
	note B_, 1
	note A_, 1
	note_type 12, 8, 3
	note G_, 1
	note E_, 1
	note Fs, 2
	volume_envelope 8, 1
	octave 4
	note A_, 2
	note A_, 2
	volume_envelope 8, 3
	octave 3
	note A_, 1
	note G_, 1
	volume_envelope 7, 7
	volume_envelope 1, -5
	note Fs, 4
	note A_, 4
	note G_, 2
	note Fs, 2
	note E_, 2
	note G_, 2
	note Fs, 4
	note A_, 3
	note Fs, 1
	note E_, 2
	note A_, 2
	octave 4
	note Cs, 2
	octave 3
	note A_, 1
	note G_, 1
	duty_cycle 2
	volume_envelope 8, 7
	octave 6
	note Fs, 4
	note A_, 4
	note G_, 2
	note Fs, 2
	note E_, 3
	note G_, 1
	note Fs, 2
	note D_, 2
	note E_, 2
	note Cs, 2
	note D_, 2
	volume_envelope 8, 1
	octave 5
	note D_, 2
	note D_, 2
	rest 2
	sound_loop 0, Music_Route1_Ch1.mainloop
Music_Route1_Ch2:
	stereo_panning TRUE, FALSE
	vibrato 18, 2, 2
	duty_cycle 2
	note_type 12, 9, 2
	octave 4
	note Fs, 1
	note G_, 1
	sound_call Music_Route1_Ch2.sub2
	octave 3
	note A_, 2
	note A_, 2
	octave 4
	note Fs, 1
	note G_, 1
	sound_call Music_Route1_Ch2.sub3
	note Cs, 2
	note E_, 2
	note D_, 2
	volume_envelope 8, 1
	note Fs, 2
	note Fs, 2
	volume_envelope 8, 2
	octave 4
	note D_, 1
	note E_, 1
	duty_cycle 2
Music_Route1_Ch2.mainloop:
	volume_envelope 8, 2
	sound_call Music_Route1_Ch2.sub1
	volume_envelope 8, 1
	octave 3
	note A_, 2
	note A_, 2
	volume_envelope 8, 2
	octave 4
	note Cs, 1
	note D_, 1
	note E_, 2
	note E_, 2
	note E_, 2
	note Cs, 1
	note D_, 1
	note E_, 2
	note E_, 2
	note E_, 2
	note Cs, 1
	note D_, 1
	note E_, 2
	note E_, 2
	note Fs, 1
	note E_, 1
	note E_, 1
	note Fs, 1
	note D_, 2
	rest 2
	note Fs, 2
	note D_, 1
	note E_, 1
	sound_call Music_Route1_Ch2.sub1
	volume_envelope 8, 1
	note A_, 2
	note A_, 2
	volume_envelope 8, 2
	note Cs, 1
	note D_, 1
	note E_, 2
	note G_, 2
	note Fs, 2
	note E_, 2
	note D_, 2
	note Cs, 2
	octave 3
	note B_, 2
	note A_, 2
	octave 4
	note B_, 4
	note_type 8, 9, 2
	note Cs, 1
	note D_, 1
	note Cs, 1
	note_type 12, 9, 2
	octave 3
	note B_, 1
	octave 4
	note Cs, 1
	note D_, 2
	volume_envelope 8, 1
	octave 5
	note D_, 2
	note D_, 2
	volume_envelope 8, 2
	octave 4
	note Fs, 1
	note G_, 1
	sound_call Music_Route1_Ch2.sub2
	rest 4
	note Fs, 1
	note G_, 1
	sound_call Music_Route1_Ch2.sub3
	note_type 8, 9, 2
	note Cs, 1
	note D_, 1
	note Cs, 1
	note_type 12, 9, 2
	octave 4
	note B_, 1
	octave 5
	note Cs, 1
	note D_, 2
	volume_envelope 8, 1
	note Fs, 2
	note Fs, 2
	volume_envelope 8, 2
	octave 4
	note D_, 1
	note E_, 1
	sound_loop 0, Music_Route1_Ch2.mainloop
Music_Route1_Ch2.sub1:
	note Fs, 2
	note Fs, 2
	note Fs, 2
	note D_, 1
	note E_, 1
	note Fs, 2
	note Fs, 2
	note Fs, 2
	note D_, 1
	note E_, 1
	note Fs, 2
	note Fs, 2
	note G_, 3
	note Fs, 1
	note E_, 2
	sound_ret
Music_Route1_Ch2.sub2:
	note A_, 2
	note A_, 2
	note Fs, 2
	note D_, 2
	octave 5
	note D_, 2
	note Cs, 2
	octave 4
	note B_, 2
	octave 5
	note D_, 2
	octave 4
	note A_, 2
	note Fs, 2
	note D_, 3
	note Fs, 1
	note E_, 2
	sound_ret
Music_Route1_Ch2.sub3:
	note A_, 2
	note A_, 2
	note Fs, 2
	note D_, 2
	octave 5
	note D_, 2
	note Cs, 2
	octave 4
	note B_, 3
	note G_, 1
	note A_, 2
	octave 5
	note D_, 2
	sound_ret
Music_Route1_Ch3:
	stereo_panning TRUE, TRUE
	vibrato 16, 2, 3
	note_type 12, 2, 5
	rest 2
	octave 3
	note D_, 1
	rest 1
	note A_, 1
	rest 1
	octave 4
	note Fs, 1
	rest 3
	octave 3
	note D_, 1
	rest 1
	note B_, 1
	rest 1
	octave 4
	note G_, 1
	rest 1
	octave 3
	note B_, 1
	rest 1
	note D_, 1
	rest 1
	note A_, 1
	rest 1
	octave 4
	note D_, 1
	rest 3
	octave 3
	note Cs, 1
	rest 1
	note A_, 1
	rest 1
	octave 4
	note Cs, 1
	rest 1
	note Cs, 1
	octave 3
	note A_, 1
	note D_, 1
	octave 2
	note A_, 1
	octave 3
	note D_, 1
	note Fs, 1
	octave 4
	note D_, 1
	octave 3
	note A_, 1
	note Fs, 1
	note A_, 1
	note G_, 1
	note D_, 1
	note G_, 1
	note B_, 1
	octave 4
	note G_, 1
	note D_, 1
	octave 3
	note B_, 1
	note G_, 1
	octave 2
	note A_, 1
	octave 3
	note Cs, 1
	note E_, 1
	note G_, 1
	note E_, 1
	note A_, 1
	octave 4
	note Cs, 1
	note G_, 1
	note Fs, 2
	note A_, 1
	rest 1
	note A_, 1
	rest 3
Music_Route1_Ch3.mainloop:
	octave 3
	note D_, 1
	rest 1
	octave 4
	note D_, 2
	octave 3
	note Cs, 1
	rest 1
	octave 4
	note Cs, 2
	octave 2
	note B_, 1
	rest 1
	octave 3
	note B_, 2
	octave 2
	note A_, 1
	rest 1
	octave 3
	note A_, 2
	note D_, 1
	rest 1
	octave 4
	note D_, 2
	octave 2
	note A_, 1
	rest 1
	octave 3
	note A_, 2
	octave 2
	note B_, 1
	rest 1
	octave 3
	note B_, 2
	octave 2
	note A_, 1
	rest 1
	octave 3
	note A_, 2
	note Cs, 1
	rest 1
	octave 4
	note Cs, 2
	octave 2
	note A_, 1
	rest 1
	octave 3
	note A_, 2
	octave 2
	note B_, 1
	rest 1
	octave 3
	note B_, 2
	note C_, 1
	rest 1
	octave 4
	note C_, 2
	octave 3
	note Cs, 1
	rest 1
	octave 4
	note Cs, 2
	octave 2
	note A_, 1
	rest 1
	octave 3
	note A_, 2
	octave 4
	note D_, 2
	note Cs, 1
	octave 3
	note B_, 1
	note A_, 2
	note G_, 1
	note E_, 1
	octave 2
	note D_, 1
	rest 1
	octave 3
	note D_, 2
	octave 2
	note E_, 1
	rest 1
	octave 3
	note E_, 2
	octave 2
	note Fs, 1
	rest 1
	octave 3
	note Fs, 2
	octave 2
	note A_, 1
	rest 1
	octave 3
	note A_, 2
	octave 4
	note D_, 2
	octave 3
	note A_, 2
	octave 4
	note D_, 2
	note Fs, 2
	note E_, 2
	octave 3
	note E_, 1
	rest 1
	note E_, 1
	rest 1
	octave 4
	note E_, 2
	octave 3
	note Cs, 1
	rest 1
	octave 4
	note Cs, 2
	octave 2
	note B_, 1
	rest 1
	octave 3
	note B_, 2
	octave 2
	note A_, 1
	rest 1
	octave 3
	note A_, 2
	octave 2
	note G_, 1
	rest 1
	octave 3
	note G_, 1
	note B_, 1
	octave 4
	note Cs, 2
	note E_, 1
	note Cs, 1
	octave 3
	note A_, 1
	note G_, 1
	note E_, 1
	note Cs, 1
	note D_, 2
	octave 4
	note Fs, 1
	rest 1
	note Fs, 1
	rest 3
	octave 3
	note D_, 4
	note Fs, 4
	note G_, 2
	note A_, 2
	note B_, 3
	note G_, 1
	note Fs, 2
	note D_, 2
	octave 2
	note A_, 3
	octave 3
	note D_, 1
	note A_, 1
	note B_, 1
	note A_, 1
	note B_, 1
	note A_, 3
	note G_, 1
	note Fs, 2
	note D_, 2
	octave 2
	note A_, 2
	octave 3
	note D_, 2
	note G_, 2
	note Fs, 2
	note E_, 3
	note Cs, 1
	note D_, 2
	note Fs, 2
	note A_, 2
	octave 4
	note Cs, 2
	note D_, 2
	octave 5
	note A_, 1
	rest 1
	note A_, 1
	rest 3
	sound_loop 0, Music_Route1_Ch3.mainloop

@ GBS entry points: switch the m4a track to GBS, then jump to the channel data.
gbs_Music_Route1_Ch1:
	gbs_switch 0
	sound_jump Music_Route1_Ch1
gbs_Music_Route1_Ch2:
	gbs_switch 1
	sound_jump Music_Route1_Ch2
gbs_Music_Route1_Ch3:
	gbs_switch 2
	sound_jump Music_Route1_Ch3

	.align 2
gbs_Music_Route1:
	channel_count 3
	channel 1, Music_Route1_Ch1
	channel 2, Music_Route1_Ch2
	channel 3, Music_Route1_Ch3
