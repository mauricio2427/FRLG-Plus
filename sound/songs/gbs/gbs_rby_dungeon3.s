	.include "asm/macros/asm.inc"
	.include "asm/macros/gbs.inc"

@ Converted from pret/pokered audio/music/dungeon3.asm

	.section .rodata
	.global gbs_Music_Dungeon3

Music_Dungeon3_Ch1:
	tempo 160
	volume 7, 7
	duty_cycle 3
	pitch_offset 1
	vibrato 8, 1, 4
Music_Dungeon3_Ch1.mainloop:
	note_type 12, 12, 3
Music_Dungeon3_Ch1.loop1:
	sound_call Music_Dungeon3_Ch1.sub1
	sound_loop 3, Music_Dungeon3_Ch1.loop1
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
Music_Dungeon3_Ch1.loop2:
	sound_call Music_Dungeon3_Ch1.sub2
	sound_loop 4, Music_Dungeon3_Ch1.loop2
Music_Dungeon3_Ch1.loop3:
	sound_call Music_Dungeon3_Ch1.sub1
	sound_loop 4, Music_Dungeon3_Ch1.loop3
	octave 4
	note F_, 2
	note F_, 2
	rest 2
	note F_, 2
	note E_, 2
	note E_, 2
	note Ds, 2
	note Ds, 2
	rest 2
	note Ds, 2
	note D_, 2
	note D_, 2
	sound_call Music_Dungeon3_Ch1.sub7
	octave 4
	note D_, 2
	note D_, 2
	rest 2
	note D_, 2
	note Ds, 2
	note Ds, 2
	note E_, 2
	note E_, 2
	rest 2
	note E_, 2
	note F_, 2
	note F_, 2
Music_Dungeon3_Ch1.loop4:
	sound_call Music_Dungeon3_Ch1.sub3
	sound_loop 4, Music_Dungeon3_Ch1.loop4
Music_Dungeon3_Ch1.loop5:
	sound_call Music_Dungeon3_Ch1.sub4
	sound_loop 3, Music_Dungeon3_Ch1.loop5
	octave 3
	note Cs, 2
	octave 2
	note A_, 2
	note F_, 2
	octave 3
	note Cs, 2
	octave 2
	note A_, 2
	note F_, 2
	octave 3
	note A_, 2
	note F_, 2
	octave 4
	note Cs, 2
	octave 3
	note A_, 2
	note F_, 2
	octave 4
	note Cs, 2
	octave 3
	note A_, 2
	note F_, 2
	note A_, 2
	note F_, 2
	octave 4
	note Cs, 2
	octave 3
	note A_, 2
	note F_, 2
	octave 4
	note Cs, 2
	octave 3
	note A_, 2
	note F_, 2
	octave 4
	note Cs, 2
	octave 3
	note A_, 2
	note F_, 2
	octave 4
	note Cs, 2
	octave 3
	note A_, 2
	note F_, 2
	octave 4
	note Cs, 2
	octave 3
	note A_, 2
	note F_, 2
	octave 4
	note Cs, 2
	octave 3
	note A_, 2
	note F_, 2
	note Gs, 2
	note E_, 2
	octave 4
	note C_, 2
	octave 3
	note Gs, 2
	note E_, 2
	octave 4
	note C_, 2
	sound_call Music_Dungeon3_Ch1.sub5
	sound_call Music_Dungeon3_Ch1.sub5
	octave 3
	note Gs, 2
	note E_, 2
	octave 4
	note C_, 2
	octave 3
	note Gs, 2
	note E_, 2
	octave 4
	note C_, 2
	octave 3
	note Gs, 2
	note E_, 2
	rest 16
	rest 8
	sound_call Music_Dungeon3_Ch1.sub6
	sound_call Music_Dungeon3_Ch1.sub6
	sound_call Music_Dungeon3_Ch1.sub6
	sound_call Music_Dungeon3_Ch1.sub6
	note Ds, 2
	rest 16
	rest 16
	sound_loop 0, Music_Dungeon3_Ch1.mainloop

Music_Dungeon3_Ch1.sub1:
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
	sound_ret

Music_Dungeon3_Ch1.sub2:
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
	sound_ret

Music_Dungeon3_Ch1.sub3:
	octave 3
	note Ds, 2
	octave 2
	note B_, 2
	octave 3
	note G_, 2
	note Ds, 2
	octave 2
	note B_, 2
	octave 3
	note G_, 2
	note Ds, 2
	octave 2
	note B_, 2
	sound_ret

Music_Dungeon3_Ch1.sub4:
	note A_, 2
	note F_, 2
	octave 3
	note Cs, 2
	octave 2
	note A_, 2
	note F_, 2
	octave 3
	note Cs, 2
	octave 2
	note A_, 2
	note F_, 2
	sound_ret

Music_Dungeon3_Ch1.sub5:
	octave 3
	note Gs, 2
	note E_, 2
	note Gs, 2
	note E_, 2
	octave 4
	note C_, 2
	octave 3
	note Gs, 2
	note E_, 2
	octave 4
	note C_, 2
	sound_ret

Music_Dungeon3_Ch1.sub6:
	note Ds, 2
	note G_, 2
	note Ds, 2
	note Cs, 6
	sound_ret

Music_Dungeon3_Ch1.sub7:
	tempo 168
	octave 1
	note As, 1
	note B_, 1
	octave 2
	note C_, 1
	note Cs, 1
	note D_, 1
	note Ds, 1
	note E_, 1
	note F_, 1
	tempo 176
	octave 1
	note As, 1
	note B_, 1
	octave 2
	note C_, 1
	note Cs, 1
	note D_, 1
	note Ds, 1
	note E_, 1
	note F_, 1
	tempo 184
	octave 1
	note As, 1
	note B_, 1
	octave 2
	note C_, 1
	note Cs, 1
	note D_, 1
	note Ds, 1
	note E_, 1
	note F_, 1
	tempo 192
	octave 1
	note A_, 1
	note As, 1
	note B_, 1
	octave 2
	note C_, 1
	note Cs, 1
	note D_, 1
	note Ds, 1
	note E_, 1
	tempo 200
	octave 1
	note Gs, 1
	note A_, 1
	note As, 1
	note B_, 1
	octave 2
	note C_, 1
	note Cs, 1
	note D_, 1
	note Ds, 1
	tempo 208
	octave 1
	note G_, 1
	note Gs, 1
	note A_, 1
	note As, 1
	note B_, 1
	octave 2
	note C_, 1
	note Cs, 1
	note D_, 1
	tempo 216
	octave 1
	note Fs, 1
	note G_, 1
	note Gs, 1
	note A_, 1
	note As, 1
	note B_, 1
	octave 2
	note C_, 1
	note Cs, 1
	tempo 224
	octave 1
	note F_, 1
	note Fs, 1
	note G_, 1
	note Gs, 1
	note A_, 1
	note As, 1
	note B_, 1
	octave 2
	note C_, 1
	tempo 160
	sound_ret

Music_Dungeon3_Ch2:
	vibrato 11, 1, 5
	duty_cycle 3
Music_Dungeon3_Ch2.mainloop:
	note_type 12, 13, 3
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
	note Cs, 8
	rest 2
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
	note Cs, 8
	rest 2
	note Gs, 2
	note Gs, 2
	rest 2
	note Gs, 2
	note A_, 2
	note A_, 2
	note As, 2
	note As, 2
	rest 2
	note As, 2
	note B_, 2
	note B_, 2
	rest 8
	rest 8
	rest 8
	rest 8
	rest 8
	rest 8
	rest 8
	rest 8
	octave 4
	note B_, 2
	note B_, 2
	rest 2
	note B_, 2
	note As, 2
	note As, 2
	note A_, 2
	note A_, 2
	rest 2
	note A_, 2
	note Gs, 2
	note Gs, 2
	note Cs, 8
	rest 2
	octave 3
	note B_, 6
	note As, 2
	note B_, 2
	octave 4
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
	octave 4
	note Cs, 2
	note Ds, 6
	note G_, 6
	octave 3
	note G_, 8
	rest 2
	note F_, 6
	note E_, 2
	note F_, 2
	note A_, 2
	octave 4
	note Cs, 2
	octave 3
	note A_, 2
	note G_, 6
	note F_, 2
	note G_, 2
	note A_, 2
	octave 4
	note Cs, 2
	octave 3
	note A_, 2
	note G_, 6
	note A_, 6
	octave 4
	note Cs, 6
	note G_, 8
	rest 2
	note F_, 6
	note E_, 2
	note F_, 2
	note A_, 2
	octave 5
	note Cs, 2
	octave 4
	note A_, 2
	note G_, 6
	note A_, 2
	octave 5
	note Cs, 2
	octave 4
	note A_, 2
	note G_, 6
	note A_, 6
	octave 5
	note Cs, 6
	octave 4
	note Fs, 8
	rest 2
	note E_, 6
	note Ds, 2
	note E_, 2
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
	note Gs, 6
	octave 5
	note C_, 6
	octave 3
	note Ds, 2
	note G_, 2
	note Ds, 2
	note Cs, 6
	note Ds, 2
	note G_, 2
	note Ds, 2
	note Cs, 6
	octave 2
	note E_, 2
	note Gs, 2
	octave 3
	note C_, 2
	note E_, 2
	note Gs, 2
	octave 4
	note C_, 2
	note E_, 2
	note Gs, 2
	note C_, 2
	note E_, 2
	note Gs, 2
	note C_, 2
	note E_, 2
	note Gs, 2
	note C_, 2
	note E_, 2
	note Gs, 2
	note C_, 2
	note E_, 2
	note Gs, 2
	note C_, 2
	note E_, 2
	note Gs, 2
	note C_, 2
	note Ds, 2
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
	sound_loop 0, Music_Dungeon3_Ch2.mainloop

Music_Dungeon3_Ch3:
Music_Dungeon3_Ch3.mainloop:
	note_type 12, 1, 2
	rest 16
	rest 16
	rest 16
	rest 16
	rest 16
	rest 16
	rest 16
	rest 16
	rest 16
	rest 16
	rest 16
	rest 12
	note_type 6, 1, 0
	octave 3
	note B_, 1
	octave 4
	note C_, 1
	note Cs, 1
	note D_, 1
	note Ds, 1
	note E_, 1
	rest 2
	note C_, 1
	note Cs, 1
	note D_, 1
	note Ds, 1
	note E_, 1
	note F_, 1
	rest 16
	rest 16
	rest 10
	octave 5
	note E_, 8
	octave 4
	note B_, 8
	octave 5
	note Ds, 8
	octave 4
	note As, 8
	octave 5
	note D_, 8
	octave 4
	note A_, 8
	octave 5
	note Cs, 8
	octave 4
	note Gs, 8
	octave 5
	note C_, 8
	octave 4
	note G_, 8
	note B_, 8
	note Fs, 8
	note As, 8
	note F_, 8
	note A_, 8
	note E_, 8
	rest 16
	rest 16
	rest 8
	note F_, 1
	note E_, 1
	note Ds, 1
	note D_, 1
	note Cs, 1
	note C_, 1
	rest 2
	note E_, 1
	note Ds, 1
	note D_, 1
	note Cs, 1
	note C_, 1
	octave 3
	note B_, 1
	rest 10
	rest 16
	note_type 12, 1, 0
	rest 16
	rest 16
	rest 16
	rest 16
	rest 16
	rest 16
	rest 16
	rest 16
	rest 16
	rest 16
	rest 16
	rest 16
	rest 16
	rest 16
	rest 16
	rest 16
	rest 16
	rest 16
	rest 16
	rest 16
	rest 10
	sound_loop 0, Music_Dungeon3_Ch3.mainloop

Music_Dungeon3_Ch4:
	drum_speed 12
	rest 16
	rest 16
	rest 16
	rest 16
	rest 16
	rest 16
	rest 16
	rest 16
	rest 16
	rest 16
	rest 16
	rest 16
	rest 16
	rest 16
	rest 16
	rest 16
	rest 16
	rest 16
	rest 16
	rest 16
	rest 16
	rest 16
	rest 16
	rest 16
	rest 16
	rest 16
	rest 16
	rest 16
	rest 16
	rest 16
	rest 16
	rest 16
	rest 16
	rest 16
	rest 16
	rest 16
	rest 16
	rest 16
	rest 16
	rest 16
	rest 10
	sound_ret


@ GBS entry points: switch the m4a track to GBS, then jump to the channel data.
gbs_Music_Dungeon3_Ch1:
	gbs_switch 0
	sound_jump Music_Dungeon3_Ch1
gbs_Music_Dungeon3_Ch2:
	gbs_switch 1
	sound_jump Music_Dungeon3_Ch2
gbs_Music_Dungeon3_Ch3:
	gbs_switch 2
	sound_jump Music_Dungeon3_Ch3
gbs_Music_Dungeon3_Ch4:
	gbs_switch 3
	toggle_noise 0
	sound_jump Music_Dungeon3_Ch4

	.align 2
gbs_Music_Dungeon3:
	channel_count 4
	channel 1, Music_Dungeon3_Ch1
	channel 2, Music_Dungeon3_Ch2
	channel 3, Music_Dungeon3_Ch3
	channel 4, Music_Dungeon3_Ch4
