	.include "asm/macros/asm.inc"
	.include "asm/macros/gbs.inc"

@ Converted from pret/pokered audio/music/pokecenter.asm

	.section .rodata
	.global gbs_Music_Pokecenter

Music_Pokecenter_Ch1:
	tempo 144
	volume 7, 7
	duty_cycle 3
	vibrato 10, 2, 2
	pitch_offset 1
Music_Pokecenter_Ch1.mainloop:
	note_type 12, 10, 3
	octave 3
	note Fs, 2
	note F_, 2
	note Fs, 2
	note_type 12, 11, 5
	octave 4
	note D_, 4
	note Cs, 2
	octave 3
	note B_, 2
	note A_, 2
	note B_, 2
	note A_, 2
	note G_, 2
	note Fs, 2
	note E_, 2
	note Fs, 2
	note G_, 2
	note A_, 2
	note_type 12, 10, 3
	note A_, 2
	note E_, 2
	note A_, 2
	note_type 12, 11, 5
	octave 4
	note Cs, 4
	octave 3
	note B_, 2
	note A_, 2
	note G_, 2
	note Fs, 2
	note A_, 2
	note B_, 2
	octave 4
	note Cs, 2
	note D_, 2
	note Cs, 2
	octave 3
	note B_, 2
	note A_, 2
	note_type 12, 10, 3
	note Fs, 2
	note F_, 2
	note Fs, 2
	note_type 12, 11, 5
	octave 4
	note D_, 4
	note Cs, 2
	octave 3
	note B_, 2
	note A_, 2
	note B_, 2
	note A_, 2
	note G_, 2
	note Fs, 2
	note E_, 2
	note Fs, 2
	note G_, 2
	note A_, 2
	note_type 12, 10, 3
	note A_, 2
	note E_, 2
	note A_, 2
	note_type 12, 11, 5
	octave 4
	note Cs, 4
	octave 3
	note B_, 2
	note A_, 2
	note G_, 2
	note Fs, 2
	note E_, 2
	note D_, 2
	note E_, 2
	note Fs, 2
	note G_, 2
	note A_, 2
	note B_, 2
	note Fs, 2
	note E_, 2
	note D_, 4
	note E_, 2
	note Fs, 2
	note G_, 2
	note A_, 2
	note B_, 2
	note A_, 2
	note G_, 4
	note E_, 2
	note Fs, 2
	note G_, 2
	note A_, 2
	note G_, 2
	note Fs, 2
	note E_, 4
	note Cs, 2
	note D_, 2
	note E_, 2
	note G_, 2
	note Fs, 2
	note G_, 2
	note A_, 2
	note B_, 2
	note A_, 8
	octave 4
	note D_, 2
	note Cs, 2
	octave 3
	note B_, 4
	note A_, 2
	note B_, 2
	octave 4
	note Cs, 2
	note D_, 2
	note E_, 2
	note D_, 2
	note Cs, 4
	octave 3
	note B_, 2
	octave 4
	note Cs, 2
	note D_, 2
	note E_, 2
	note Cs, 2
	octave 3
	note B_, 2
	note A_, 4
	note G_, 2
	note A_, 2
	note B_, 2
	note G_, 2
	note A_, 2
	note G_, 2
	note Fs, 2
	note E_, 2
	note D_, 2
	note E_, 2
	note Fs, 2
	note G_, 2
	sound_loop 0, Music_Pokecenter_Ch1.mainloop

Music_Pokecenter_Ch2:
	vibrato 8, 2, 5
Music_Pokecenter_Ch2.mainloop:
	sound_call Music_Pokecenter_Ch2.sub1
	duty_cycle 3
	note_type 12, 10, 5
	octave 3
	note A_, 4
	note E_, 4
	sound_call Music_Pokecenter_Ch2.sub2
	note D_, 2
	note Fs, 6
	duty_cycle 3
	note_type 12, 10, 5
	octave 3
	note A_, 4
	note E_, 4
	sound_call Music_Pokecenter_Ch2.sub1
	duty_cycle 3
	note_type 12, 10, 5
	octave 3
	note A_, 4
	note E_, 4
	sound_call Music_Pokecenter_Ch2.sub2
	note D_, 8
	duty_cycle 3
	note_type 12, 10, 5
	octave 3
	note D_, 4
	note E_, 4
	duty_cycle 2
	note_type 12, 12, 6
	octave 4
	note Fs, 8
	note A_, 8
	note G_, 2
	note A_, 2
	note G_, 2
	note Fs, 2
	note E_, 8
	note Cs, 8
	note E_, 8
	note Fs, 2
	note G_, 2
	note Fs, 2
	note E_, 2
	note D_, 8
	note Fs, 8
	note A_, 8
	note G_, 2
	note Fs, 2
	note G_, 2
	note A_, 2
	note B_, 8
	note A_, 4
	note G_, 2
	note Fs, 2
	note G_, 8
	note Fs, 2
	note G_, 2
	note Fs, 2
	note E_, 2
	note D_, 8
	sound_loop 0, Music_Pokecenter_Ch2.mainloop

Music_Pokecenter_Ch2.sub1:
	duty_cycle 2
	note_type 12, 12, 2
	octave 4
	note D_, 2
	octave 3
	note A_, 2
	octave 4
	note D_, 2
	note_type 12, 12, 3
	note A_, 4
	note G_, 4
	note Fs, 2
	note E_, 2
	note Cs, 6
	sound_ret

Music_Pokecenter_Ch2.sub2:
	duty_cycle 2
	note_type 12, 12, 2
	octave 4
	note Cs, 2
	octave 3
	note A_, 2
	octave 4
	note Cs, 2
	note_type 12, 12, 3
	note Fs, 4
	note E_, 4
	note Cs, 2
	sound_ret

Music_Pokecenter_Ch3:
	note_type 12, 1, 0
Music_Pokecenter_Ch3.mainloop:
	octave 4
	note D_, 2
	note Fs, 2
	note D_, 2
	note Fs, 2
	note D_, 2
	note Fs, 2
	note G_, 2
	note Fs, 2
	sound_call Music_Pokecenter_Ch3.sub1
	sound_call Music_Pokecenter_Ch3.sub2
	note Fs, 2
	note A_, 2
	note Fs, 2
	note A_, 2
	note Fs, 2
	note A_, 2
	note G_, 2
	note A_, 2
	note D_, 2
	note Fs, 2
	note D_, 2
	note Fs, 2
	note D_, 2
	note Fs, 2
	note G_, 2
	note Fs, 2
	sound_call Music_Pokecenter_Ch3.sub1
	sound_call Music_Pokecenter_Ch3.sub2
	note D_, 2
	note Fs, 2
	note D_, 2
	note Fs, 2
	note D_, 2
	note B_, 2
	note A_, 2
	note G_, 2
	sound_call Music_Pokecenter_Ch3.sub3
	note G_, 2
	note B_, 2
	note G_, 2
	note B_, 2
	note G_, 2
	note B_, 2
	note G_, 2
	note B_, 2
	note E_, 2
	note G_, 2
	note E_, 2
	note G_, 2
	note E_, 2
	note G_, 2
	note E_, 2
	note G_, 2
	note Fs, 2
	note A_, 2
	note Fs, 2
	note A_, 2
	note Fs, 2
	note A_, 2
	note Gs, 2
	note A_, 2
	sound_call Music_Pokecenter_Ch3.sub3
	note G_, 2
	note B_, 2
	note G_, 2
	note B_, 2
	note G_, 2
	note B_, 2
	note G_, 2
	note B_, 2
	note E_, 2
	note G_, 2
	note E_, 2
	note G_, 2
	note E_, 2
	note G_, 2
	note E_, 2
	note G_, 2
	note Fs, 2
	note A_, 2
	note Fs, 2
	note A_, 2
	note Fs, 2
	note G_, 2
	note Fs, 2
	note E_, 2
	sound_loop 0, Music_Pokecenter_Ch3.mainloop

Music_Pokecenter_Ch3.sub1:
	note E_, 2
	note A_, 2
	note E_, 2
	note A_, 2
	note E_, 2
	note A_, 2
	note E_, 2
	note A_, 2
	sound_ret

Music_Pokecenter_Ch3.sub2:
	note E_, 2
	note A_, 2
	note E_, 2
	note A_, 2
	note E_, 2
	note A_, 2
	note G_, 2
	note A_, 2
	sound_ret

Music_Pokecenter_Ch3.sub3:
	note Fs, 2
	note A_, 2
	note Fs, 2
	note A_, 2
	note Fs, 2
	note A_, 2
	note Fs, 2
	note A_, 2
	sound_ret


@ GBS entry points: switch the m4a track to GBS, then jump to the channel data.
gbs_Music_Pokecenter_Ch1:
	gbs_switch 0
	sound_jump Music_Pokecenter_Ch1
gbs_Music_Pokecenter_Ch2:
	gbs_switch 1
	sound_jump Music_Pokecenter_Ch2
gbs_Music_Pokecenter_Ch3:
	gbs_switch 2
	sound_jump Music_Pokecenter_Ch3

	.align 2
gbs_Music_Pokecenter:
	channel_count 3
	channel 1, Music_Pokecenter_Ch1
	channel 2, Music_Pokecenter_Ch2
	channel 3, Music_Pokecenter_Ch3
