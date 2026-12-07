	.include "asm/macros/asm.inc"
	.include "asm/macros/gbs.inc"

@ Converted from pret/pokered audio/music/finalbattle.asm

	.section .rodata
	.global gbs_Music_FinalBattle

Music_FinalBattle_Ch1:
	tempo 112
	volume 7, 7
	duty_cycle 3
	vibrato 6, 3, 4
	pitch_offset 1
	note_type 12, 11, 2
	octave 3
	note Fs, 1
	note F_, 1
	note Fs, 1
	note G_, 1
	note Fs, 1
	note G_, 1
	note Gs, 1
	note G_, 1
	note_type 12, 10, 2
	note Gs, 1
	note A_, 1
	note Gs, 1
	note A_, 1
	note As, 1
	note A_, 1
	note As, 1
	note B_, 1
	note_type 12, 9, 2
	note As, 1
	note B_, 1
	octave 4
	note C_, 1
	octave 3
	note B_, 1
	octave 4
	note C_, 1
	note Cs, 1
	note C_, 1
	note Cs, 1
	note_type 12, 8, 2
	note D_, 1
	note Cs, 1
	note D_, 1
	note Ds, 1
	note D_, 1
	note Ds, 1
	note E_, 1
	note Ds, 1
	note_type 12, 12, 1
	octave 3
	note E_, 1
	note E_, 7
	note F_, 1
	note F_, 7
	note G_, 1
	note G_, 7
	note F_, 1
	note F_, 7
	note E_, 1
	note E_, 7
	note F_, 1
	note F_, 7
	note G_, 1
	note G_, 7
	note Gs, 1
	note Gs, 3
	note Ds, 4
	note_type 12, 12, 1
	note E_, 1
	note E_, 3
	note_type 12, 11, 3
	note E_, 4
	note_type 12, 12, 1
	note F_, 1
	note F_, 3
	note_type 12, 11, 3
	note F_, 4
	note_type 12, 12, 1
	note G_, 1
	note G_, 3
	note_type 12, 11, 3
	note G_, 4
	note_type 12, 12, 1
	note F_, 1
	note F_, 3
	note_type 12, 11, 3
	note F_, 4
	note_type 12, 12, 1
	note E_, 1
	note E_, 3
	note_type 12, 11, 3
	note E_, 4
	note_type 12, 12, 1
	note F_, 1
	note F_, 3
	note_type 12, 11, 3
	note F_, 4
	note_type 12, 12, 1
	note G_, 1
	note G_, 3
	note_type 12, 11, 3
	note G_, 4
	note_type 12, 12, 1
	note Gs, 1
	note Gs, 3
	note_type 12, 11, 7
	note Ds, 4
Music_FinalBattle_Ch1.mainloop:
	note_type 12, 11, 7
	octave 3
	note E_, 4
	note B_, 4
	note Ds, 4
	note As, 4
	note D_, 4
	note A_, 4
	octave 2
	note B_, 4
	octave 3
	note Fs, 4
	note F_, 4
	note Fs, 4
	note_type 12, 11, 1
	note Fs, 2
	note F_, 1
	note Fs, 1
	note A_, 1
	note Fs, 2
	note Fs, 1
	note_type 12, 11, 7
	octave 2
	note B_, 6
	note_type 12, 10, 0
	octave 3
	note D_, 6
	note_type 12, 11, 7
	note Fs, 4
	note E_, 4
	note B_, 4
	note Ds, 4
	note As, 4
	note D_, 4
	note A_, 4
	octave 2
	note B_, 4
	octave 3
	note Fs, 4
	note F_, 4
	note Fs, 12
	note As, 4
	note_type 12, 5, -6
	note B_, 12
	note_type 12, 11, 2
	note E_, 3
	note E_, 3
	note E_, 2
	note E_, 1
	note Fs, 1
	note E_, 1
	note B_, 1
	note Fs, 1
	note E_, 1
	note Fs, 1
	note B_, 1
	note Fs, 1
	note E_, 1
	note Fs, 1
	note B_, 1
	note Fs, 1
	note E_, 1
	note Fs, 1
	note B_, 1
	note Fs, 1
	note_type 12, 12, 2
	note E_, 1
	note Fs, 1
	note B_, 1
	note Fs, 1
	note_type 12, 13, 2
	note E_, 1
	note Fs, 1
	note B_, 1
	note_type 12, 12, 1
	note E_, 1
	note E_, 7
	note E_, 1
	note E_, 7
	note E_, 1
	note E_, 7
	note E_, 1
	note E_, 7
	note E_, 1
	note E_, 3
	note_type 12, 11, 5
	note D_, 4
	note_type 12, 12, 1
	note E_, 1
	note E_, 3
	note_type 12, 11, 5
	note F_, 4
	note_type 12, 12, 1
	note E_, 1
	note E_, 3
	note_type 12, 11, 5
	note D_, 4
	note_type 12, 12, 1
	note E_, 1
	note_type 12, 11, 7
	note E_, 7
	note_type 12, 12, 1
	note E_, 2
	note B_, 1
	note A_, 1
	note E_, 2
	note B_, 1
	note A_, 1
	note E_, 2
	note B_, 1
	note A_, 1
	note E_, 2
	note B_, 1
	note A_, 3
	note E_, 1
	note D_, 3
	note E_, 1
	note D_, 3
	note E_, 1
	note D_, 3
	note E_, 1
	note D_, 1
	note F_, 2
	octave 4
	note C_, 1
	octave 3
	note B_, 1
	note F_, 2
	octave 4
	note C_, 1
	octave 3
	note B_, 1
	note F_, 2
	octave 4
	note C_, 1
	octave 3
	note B_, 1
	note F_, 2
	octave 4
	note C_, 1
	octave 3
	note B_, 3
	note F_, 1
	note E_, 3
	note F_, 1
	note E_, 3
	note F_, 1
	note E_, 3
	note F_, 1
	note E_, 1
	note Fs, 2
	octave 4
	note Cs, 1
	note C_, 1
	octave 3
	note Fs, 2
	octave 4
	note Cs, 1
	note C_, 1
	octave 3
	note Fs, 2
	octave 4
	note Cs, 1
	note C_, 1
	octave 3
	note Fs, 2
	octave 4
	note Cs, 1
	note C_, 3
	octave 3
	note Fs, 1
	note F_, 3
	note Fs, 1
	note F_, 3
	note Fs, 1
	note F_, 3
	note Fs, 1
	note F_, 3
	note Fs, 1
	note F_, 3
	note Fs, 1
	note F_, 3
	note Fs, 1
	note F_, 3
	note_type 12, 11, 7
	octave 4
	note C_, 2
	note_type 12, 11, 0
	note Cs, 8
	note_type 12, 11, 7
	note Cs, 8
	note_type 12, 10, 0
	octave 3
	note Fs, 8
	note Fs, 8
	note_type 12, 11, 0
	octave 3
	note A_, 8
	note_type 12, 11, 7
	note A_, 8
	note G_, 4
	note B_, 12
	note_type 12, 11, 0
	note A_, 8
	note_type 12, 11, 7
	note A_, 8
	note_type 12, 11, 0
	note E_, 8
	note_type 12, 11, 7
	note E_, 8
	note_type 12, 11, 0
	note As, 8
	note_type 12, 11, 7
	note As, 8
	octave 4
	note F_, 8
	octave 3
	note As, 8
	octave 4
	note Cs, 4
	note E_, 12
	octave 3
	note A_, 4
	octave 4
	note Cs, 12
	note_type 12, 4, 0
	sound_call Music_FinalBattle_Ch2.sub2
	sound_call Music_FinalBattle_Ch2.sub2
	note_type 12, 11, 7
	octave 3
	note E_, 4
	note B_, 4
	note Ds, 4
	note As, 4
	note D_, 4
	note A_, 4
	octave 2
	note B_, 4
	octave 3
	note Fs, 4
	note F_, 4
	note Fs, 12
	note_type 12, 11, 0
	note A_, 8
	note G_, 8
	note_type 12, 11, 7
	note E_, 4
	note B_, 4
	note Ds, 4
	note As, 4
	note D_, 4
	note A_, 4
	octave 2
	note B_, 4
	octave 3
	note Fs, 4
	note F_, 4
	note Fs, 12
	note_type 12, 11, 0
	note A_, 8
	note_type 12, 11, 7
	octave 4
	note C_, 8
	note_type 12, 11, 0
	octave 3
	note B_, 8
	note_type 12, 11, 7
	note B_, 8
	note_type 12, 11, 0
	octave 4
	note E_, 8
	note_type 12, 11, 7
	note E_, 8
	sound_loop 0, Music_FinalBattle_Ch1.mainloop

Music_FinalBattle_Ch2:
	duty_cycle 3
	vibrato 8, 2, 5
	note_type 12, 12, 2
	octave 5
	note C_, 1
	octave 4
	note Gs, 1
	note B_, 1
	note Fs, 1
	note A_, 1
	note E_, 1
	note G_, 1
	octave 5
	note C_, 1
	octave 4
	note F_, 1
	note Cs, 1
	note E_, 1
	note C_, 1
	note Ds, 1
	octave 3
	note B_, 1
	octave 4
	note D_, 1
	octave 5
	note C_, 1
	octave 4
	note C_, 1
	octave 3
	note Gs, 1
	note B_, 1
	note Fs, 1
	note As, 1
	note F_, 1
	note A_, 1
	octave 5
	note C_, 1
	octave 3
	note Gs, 1
	note Ds, 1
	note G_, 1
	note D_, 1
	note F_, 1
	note Cs, 1
	note E_, 1
	octave 5
	note C_, 1
	note_type 12, 12, 1
	octave 4
	note E_, 1
	note E_, 7
	note E_, 1
	note E_, 7
	note E_, 1
	note E_, 7
	note E_, 1
	note E_, 7
	note E_, 1
	note E_, 3
	note_type 12, 12, 2
	octave 5
	note E_, 4
	note_type 12, 12, 1
	octave 4
	note E_, 1
	note E_, 3
	note_type 12, 12, 2
	octave 5
	note E_, 4
	note_type 12, 12, 1
	octave 4
	note E_, 1
	note E_, 3
	note_type 12, 12, 2
	octave 5
	note E_, 4
	note_type 12, 12, 1
	octave 4
	note E_, 1
	note E_, 3
	note_type 12, 12, 2
	note Ds, 4
	sound_call Music_FinalBattle_Ch2.sub1
	sound_call Music_FinalBattle_Ch2.sub1
	sound_call Music_FinalBattle_Ch2.sub1
	sound_call Music_FinalBattle_Ch2.sub1
	sound_call Music_FinalBattle_Ch2.sub1
	sound_call Music_FinalBattle_Ch2.sub1
	sound_call Music_FinalBattle_Ch2.sub1
	note_type 12, 12, 1
	octave 4
	note E_, 1
	note E_, 3
	note_type 12, 4, -2
	octave 3
	note Gs, 4
Music_FinalBattle_Ch2.mainloop:
	note_type 12, 13, 7
	octave 4
	note E_, 8
	note Ds, 8
	note D_, 8
	octave 3
	note B_, 8
	note_type 12, 13, 7
	note As, 4
	note B_, 12
	note_type 12, 11, 1
	note F_, 2
	note Fs, 3
	note A_, 1
	note B_, 1
	note A_, 1
	octave 4
	note C_, 1
	octave 3
	note B_, 2
	note A_, 1
	note B_, 1
	note B_, 1
	note A_, 1
	note As, 1
	note_type 12, 13, 7
	octave 4
	note E_, 8
	note Ds, 8
	note D_, 8
	octave 3
	note B_, 8
	note_type 12, 13, 7
	note As, 4
	note B_, 12
	octave 4
	note Ds, 4
	note E_, 12
	note_type 12, 10, 0
	octave 3
	note B_, 8
	octave 4
	note D_, 8
	note F_, 8
	note D_, 8
	note_type 12, 13, 1
	note E_, 1
	note E_, 3
	note_type 12, 12, 4
	octave 3
	note D_, 4
	note_type 12, 13, 1
	octave 4
	note E_, 1
	note E_, 3
	note_type 12, 12, 4
	octave 3
	note F_, 4
	note_type 12, 13, 1
	octave 4
	note E_, 1
	note E_, 3
	note_type 12, 12, 4
	octave 3
	note D_, 4
	note_type 12, 13, 1
	octave 4
	note E_, 1
	note E_, 1
	note_type 12, 12, 4
	octave 2
	note B_, 4
	octave 3
	note D_, 2
	note_type 12, 12, 2
	octave 4
	note E_, 1
	note E_, 1
	note D_, 1
	note E_, 1
	note F_, 1
	note E_, 1
	note D_, 1
	note F_, 1
	note E_, 1
	note E_, 1
	note Fs, 1
	note F_, 1
	note E_, 1
	note Ds, 1
	note E_, 1
	note Fs, 1
	note E_, 1
	note E_, 1
	note F_, 1
	note E_, 1
	note D_, 1
	note Cs, 1
	note D_, 1
	note Ds, 1
	note E_, 1
	note E_, 1
	note_type 12, 12, 4
	octave 2
	note B_, 4
	octave 3
	note D_, 2
	note_type 12, 13, 7
	octave 4
	note E_, 4
	note F_, 2
	note Fs, 12
	note_type 12, 12, 2
	octave 3
	note B_, 2
	note B_, 4
	note B_, 2
	note B_, 4
	note B_, 2
	note_type 12, 13, 7
	octave 4
	note F_, 4
	note Fs, 2
	note G_, 12
	note_type 12, 12, 2
	note C_, 2
	note C_, 4
	note C_, 2
	note C_, 4
	note C_, 2
	note_type 12, 13, 7
	note Fs, 4
	note G_, 2
	note Gs, 12
	note_type 12, 8, 2
	note Cs, 2
	note Cs, 4
	note_type 12, 10, 2
	note Cs, 2
	note Cs, 4
	note Cs, 4
	note_type 12, 13, 2
	note Cs, 2
	note Cs, 4
	note_type 12, 15, 2
	note Cs, 2
	note Cs, 4
	note_type 12, 12, 4
	note E_, 1
	note F_, 1
	note_type 12, 12, 0
	note Fs, 12
	note_type 12, 12, 7
	note Fs, 4
	note_type 12, 1, -7
	octave 3
	note Fs, 8
	note_type 12, 9, 0
	note Fs, 8
	note_type 12, 12, 7
	octave 4
	note Cs, 4
	note_type 12, 12, 0
	note D_, 12
	note D_, 8
	note_type 12, 12, 7
	note D_, 8
	note_type 12, 12, 0
	note E_, 8
	note_type 12, 12, 7
	note E_, 8
	note_type 12, 12, 0
	octave 3
	note A_, 8
	note_type 12, 12, 7
	note A_, 8
	note_type 12, 12, 0
	octave 4
	note F_, 8
	note_type 12, 12, 7
	note F_, 8
	octave 5
	note C_, 8
	octave 4
	note As, 8
	note_type 12, 12, 0
	note A_, 16
	note A_, 8
	note_type 12, 12, 7
	note A_, 8
	note_type 12, 12, 5
	sound_call Music_FinalBattle_Ch2.sub2
	note_type 12, 11, 1
	sound_call Music_FinalBattle_Ch2.sub2
	note_type 12, 13, 7
	octave 4
	note E_, 8
	note Ds, 8
	note D_, 8
	octave 3
	note B_, 8
	note As, 4
	note B_, 12
	note_type 12, 12, 7
	octave 4
	note D_, 8
	note_type 12, 4, -4
	note C_, 8
	note_type 12, 13, 7
	note E_, 8
	note Ds, 8
	note D_, 8
	octave 3
	note B_, 8
	note As, 4
	note B_, 12
	note_type 12, 5, -5
	octave 4
	note D_, 8
	note_type 12, 12, 0
	note F_, 8
	note_type 12, 12, 0
	note E_, 8
	note_type 12, 12, 7
	note E_, 8
	note As, 4
	note B_, 12
	sound_loop 0, Music_FinalBattle_Ch2.mainloop

Music_FinalBattle_Ch2.sub1:
	octave 4
	note E_, 1
	note E_, 1
	note G_, 1
	octave 5
	note C_, 1
	note E_, 1
	note C_, 1
	octave 4
	note G_, 1
	note F_, 1
	sound_ret

Music_FinalBattle_Ch2.sub2:
	octave 4
	note D_, 2
	note Cs, 2
	octave 3
	note B_, 2
	octave 4
	note Cs, 2
	note D_, 2
	note Cs, 2
	note Fs, 2
	note D_, 2
	sound_ret

Music_FinalBattle_Ch3:
	note_type 12, 1, 1
	octave 4
	note E_, 4
	octave 5
	note E_, 4
	octave 4
	note F_, 4
	octave 5
	note Ds, 4
	octave 4
	note G_, 4
	octave 5
	note D_, 4
	octave 4
	note Gs, 4
	note B_, 4
	note E_, 1
	note E_, 1
	rest 6
	note E_, 1
	note E_, 1
	rest 6
	note E_, 1
	note E_, 1
	rest 6
	note E_, 1
	note E_, 1
	rest 2
	note Ds, 4
	note E_, 1
	note E_, 1
	rest 2
	note B_, 4
	note E_, 1
	note E_, 1
	rest 2
	octave 5
	note C_, 4
	octave 4
	note E_, 1
	note E_, 1
	rest 2
	octave 5
	note D_, 4
	octave 4
	note E_, 1
	note E_, 1
	octave 5
	note C_, 4
	octave 4
	note As, 2
	note E_, 1
	note E_, 1
	rest 2
	note B_, 4
	note E_, 1
	note E_, 1
	rest 2
	octave 5
	note C_, 4
	octave 4
	note E_, 1
	note E_, 1
	rest 2
	octave 5
	note D_, 4
	octave 4
	note E_, 1
	note E_, 1
	octave 5
	note C_, 4
	note D_, 2
	octave 4
	note E_, 1
	note E_, 1
	rest 2
	note B_, 4
	note E_, 1
	note E_, 1
	rest 2
	octave 5
	note C_, 4
	octave 4
	note E_, 1
	note E_, 1
	rest 2
	octave 5
	note D_, 4
	octave 4
	note E_, 1
	note E_, 1
	rest 2
	note E_, 1
	note Ds, 1
	note E_, 1
	note G_, 1
Music_FinalBattle_Ch3.mainloop:
	octave 4
	note E_, 1
	octave 3
	note E_, 1
	rest 2
	octave 4
	note Fs, 4
	note Ds, 1
	octave 3
	note Ds, 1
	rest 2
	octave 4
	note F_, 4
	note D_, 1
	octave 3
	note D_, 1
	rest 2
	octave 4
	note E_, 4
	note Fs, 1
	octave 3
	note Fs, 1
	rest 2
	octave 4
	note Fs, 4
	note F_, 4
	octave 3
	note B_, 2
	octave 4
	note Fs, 2
	octave 3
	note B_, 2
	octave 4
	note Fs, 2
	octave 3
	note B_, 2
	octave 4
	note Fs, 2
	octave 3
	note B_, 2
	octave 4
	note Fs, 2
	octave 3
	note B_, 2
	octave 4
	note Fs, 2
	octave 3
	note B_, 2
	octave 4
	note Fs, 2
	octave 3
	note B_, 2
	octave 4
	note Fs, 2
	note E_, 1
	octave 3
	note E_, 1
	rest 2
	octave 4
	note Fs, 4
	note Ds, 1
	octave 3
	note Ds, 1
	rest 2
	octave 4
	note F_, 4
	note D_, 1
	octave 3
	note D_, 1
	rest 2
	octave 4
	note E_, 4
	note Fs, 1
	octave 3
	note Fs, 1
	rest 2
	octave 4
	note Fs, 4
	note F_, 4
	octave 3
	note B_, 2
	octave 4
	note Fs, 2
	octave 3
	note B_, 2
	octave 4
	note Fs, 2
	octave 3
	note B_, 2
	octave 4
	note Fs, 2
	note E_, 1
	note Ds, 1
	note E_, 1
	note Fs, 1
	note E_, 2
	note B_, 2
	note E_, 2
	note B_, 2
	note E_, 2
	note B_, 2
	note E_, 2
	note B_, 2
	note E_, 2
	note B_, 2
	note E_, 2
	note B_, 2
	note E_, 2
	note B_, 2
	note E_, 2
	note B_, 2
	note E_, 2
	note B_, 2
	note E_, 2
	note B_, 2
	note E_, 2
	note B_, 2
	note E_, 1
	note E_, 1
	rest 2
	note D_, 4
	note E_, 1
	note E_, 1
	rest 2
	note F_, 4
	note E_, 1
	note E_, 1
	rest 2
	note D_, 4
	note E_, 1
	note E_, 1
	octave 3
	note B_, 6
	octave 4
	note E_, 1
	note E_, 1
	rest 2
	note D_, 4
	note E_, 1
	note E_, 1
	rest 2
	note F_, 4
	note E_, 1
	note E_, 1
	rest 2
	note D_, 4
	note E_, 1
	note E_, 1
	octave 3
	note B_, 6
	octave 4
	note E_, 2
	octave 5
	note D_, 2
	octave 4
	note E_, 2
	octave 5
	note D_, 2
	octave 4
	note E_, 2
	octave 5
	note D_, 2
	octave 4
	note E_, 2
	octave 5
	note D_, 2
	octave 4
	note E_, 2
	note B_, 2
	note B_, 2
	note E_, 2
	note B_, 2
	note B_, 2
	octave 5
	note Cs, 2
	octave 4
	note B_, 2
	note F_, 2
	octave 5
	note Ds, 2
	octave 4
	note F_, 2
	octave 5
	note Ds, 2
	octave 4
	note F_, 2
	octave 5
	note Ds, 2
	octave 4
	note F_, 2
	octave 5
	note Ds, 2
	octave 4
	note F_, 2
	octave 5
	note C_, 2
	note C_, 2
	octave 4
	note F_, 2
	octave 5
	note C_, 2
	note C_, 2
	note D_, 2
	note C_, 2
	octave 4
	note Fs, 2
	octave 5
	note E_, 2
	octave 4
	note Fs, 2
	octave 5
	note E_, 2
	octave 4
	note Fs, 2
	octave 5
	note E_, 2
	octave 4
	note Fs, 2
	octave 5
	note E_, 2
	octave 4
	note Fs, 2
	octave 5
	note Cs, 2
	note Cs, 2
	octave 4
	note Fs, 2
	octave 5
	note Cs, 2
	note Cs, 2
	note E_, 2
	note Cs, 2
	octave 4
	note Fs, 2
	octave 5
	note Cs, 2
	note Cs, 2
	octave 4
	note Fs, 2
	octave 5
	note Cs, 2
	note Cs, 2
	note E_, 2
	note Cs, 2
	sound_call Music_FinalBattle_Ch3.sub1
	sound_call Music_FinalBattle_Ch3.sub1
	octave 4
	note G_, 2
	octave 5
	note D_, 2
	octave 4
	note G_, 2
	octave 5
	note D_, 2
	octave 4
	note G_, 2
	octave 5
	note D_, 2
	octave 4
	note G_, 2
	octave 5
	note D_, 2
	octave 4
	note G_, 2
	octave 5
	note D_, 2
	octave 4
	note G_, 2
	octave 5
	note D_, 2
	octave 4
	note G_, 2
	octave 5
	note D_, 2
	octave 4
	note G_, 1
	note Fs, 1
	note G_, 1
	note Gs, 1
	sound_call Music_FinalBattle_Ch3.sub2
	sound_call Music_FinalBattle_Ch3.sub2
	octave 4
	note As, 2
	octave 5
	note F_, 2
	octave 4
	note As, 2
	octave 5
	note F_, 2
	octave 4
	note As, 2
	octave 5
	note F_, 2
	octave 4
	note As, 2
	octave 5
	note F_, 2
	octave 4
	note As, 2
	octave 5
	note F_, 2
	note G_, 2
	note F_, 2
	note E_, 2
	note D_, 2
	note Cs, 2
	octave 4
	note As, 2
	note A_, 2
	octave 5
	note Cs, 2
	octave 4
	note A_, 2
	octave 5
	note Cs, 2
	octave 4
	note A_, 2
	octave 5
	note Cs, 2
	octave 4
	note A_, 2
	octave 5
	note Cs, 2
	octave 4
	note A_, 2
	octave 5
	note Cs, 2
	octave 4
	note A_, 2
	octave 5
	note Cs, 2
	octave 4
	note A_, 2
	octave 5
	note Cs, 2
	octave 4
	note A_, 2
	note Gs, 2
	note G_, 2
	octave 5
	note D_, 2
	octave 4
	note G_, 2
	octave 5
	note D_, 2
	octave 4
	note G_, 2
	octave 5
	note D_, 2
	octave 4
	note G_, 2
	octave 5
	note D_, 2
	octave 4
	note G_, 2
	octave 5
	note D_, 2
	octave 4
	note G_, 2
	octave 5
	note D_, 2
	octave 4
	note G_, 2
	octave 5
	note D_, 2
	octave 4
	note G_, 1
	note Fs, 1
	note G_, 1
	note Gs, 1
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
	note F_, 2
	note Fs, 2
	note G_, 2
	note Fs, 2
	note B_, 2
	note Fs, 2
	note B_, 2
	note Fs, 2
	note B_, 2
	note Fs, 2
	note B_, 2
	note Fs, 2
	note B_, 2
	note Fs, 2
	note B_, 2
	note Fs, 2
	note B_, 2
	note Fs, 2
	note Ds, 2
	note E_, 2
	note B_, 2
	note E_, 2
	note B_, 2
	note E_, 2
	note B_, 2
	note E_, 2
	note B_, 2
	note E_, 2
	note B_, 2
	note E_, 2
	note B_, 2
	note E_, 2
	note F_, 2
	note Fs, 2
	note G_, 2
	note Fs, 2
	octave 5
	note D_, 2
	octave 4
	note Fs, 2
	octave 5
	note D_, 2
	octave 4
	note Fs, 2
	octave 5
	note D_, 2
	octave 4
	note Fs, 2
	octave 5
	note D_, 2
	octave 4
	note Fs, 2
	octave 5
	note D_, 2
	octave 4
	note Fs, 2
	octave 5
	note D_, 2
	octave 4
	note Fs, 2
	octave 5
	note D_, 2
	octave 4
	note Fs, 2
	note F_, 2
	note E_, 2
	note B_, 2
	octave 5
	note E_, 4
	octave 4
	note E_, 2
	note B_, 2
	octave 5
	note Ds, 4
	octave 4
	note E_, 2
	note B_, 2
	octave 5
	note D_, 4
	octave 4
	note E_, 2
	note A_, 2
	note B_, 4
	sound_loop 0, Music_FinalBattle_Ch3.mainloop

Music_FinalBattle_Ch3.sub1:
	octave 4
	note Fs, 2
	octave 5
	note Cs, 2
	octave 4
	note Fs, 2
	octave 5
	note Cs, 2
	octave 4
	note Fs, 2
	octave 5
	note Cs, 2
	octave 4
	note Fs, 2
	octave 5
	note Cs, 2
	sound_ret

Music_FinalBattle_Ch3.sub2:
	octave 4
	note A_, 2
	octave 5
	note E_, 2
	octave 4
	note A_, 2
	octave 5
	note E_, 2
	octave 4
	note A_, 2
	octave 5
	note E_, 2
	octave 4
	note A_, 2
	octave 5
	note E_, 2
	sound_ret


@ GBS entry points: switch the m4a track to GBS, then jump to the channel data.
gbs_Music_FinalBattle_Ch1:
	gbs_switch 0
	sound_jump Music_FinalBattle_Ch1
gbs_Music_FinalBattle_Ch2:
	gbs_switch 1
	sound_jump Music_FinalBattle_Ch2
gbs_Music_FinalBattle_Ch3:
	gbs_switch 2
	sound_jump Music_FinalBattle_Ch3

	.align 2
gbs_Music_FinalBattle:
	channel_count 3
	channel 1, Music_FinalBattle_Ch1
	channel 2, Music_FinalBattle_Ch2
	channel 3, Music_FinalBattle_Ch3
