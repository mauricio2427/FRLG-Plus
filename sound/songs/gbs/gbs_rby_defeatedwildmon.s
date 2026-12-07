	.include "asm/macros/asm.inc"
	.include "asm/macros/gbs.inc"

@ Converted from pret/pokered audio/music/defeatedwildmon.asm

	.section .rodata
	.global gbs_Music_DefeatedWildMon

Music_DefeatedWildMon_Ch1:
	tempo 112
	volume 7, 7
	duty_cycle 3
	vibrato 6, 3, 4
	pitch_offset 1
	tempo 112
	note_type 12, 11, 7
	octave 3
	note B_, 1
	note A_, 1
	note Gs, 1
	note Fs, 1
	note E_, 12
Music_DefeatedWildMon_Ch1.mainloop:
	note_type 12, 6, 2
	note E_, 2
	note Fs, 2
	note E_, 2
	note Fs, 2
	note Gs, 2
	note Gs, 2
	note Gs, 4
	note A_, 2
	note A_, 2
	note A_, 4
	note Gs, 2
	note Gs, 2
	note Gs, 4
	note E_, 2
	note Fs, 2
	note E_, 2
	note Fs, 2
	note Gs, 2
	note Gs, 2
	note Gs, 4
	note A_, 2
	note A_, 2
	note A_, 4
	note Gs, 8
	note F_, 2
	note G_, 2
	note F_, 2
	note G_, 2
	note A_, 2
	note A_, 2
	note A_, 4
	note As, 2
	note As, 2
	note As, 4
	note A_, 2
	note A_, 2
	note A_, 4
	note F_, 2
	note G_, 2
	note F_, 2
	note G_, 2
	note A_, 2
	note A_, 2
	note A_, 4
	note As, 2
	note As, 2
	note As, 4
	note A_, 8
	sound_loop 0, Music_DefeatedWildMon_Ch1.mainloop

Music_DefeatedWildMon_Ch2:
	duty_cycle 2
	note_type 12, 12, 3
	octave 4
	note E_, 1
	note Fs, 1
	note Gs, 1
	note A_, 1
	note_type 12, 12, 7
	note B_, 12
Music_DefeatedWildMon_Ch2.mainloop:
	note_type 12, 8, 2
	octave 3
	note B_, 2
	note A_, 2
	note Gs, 2
	note A_, 2
	note B_, 2
	note B_, 2
	note B_, 4
	octave 4
	note Cs, 2
	note Cs, 2
	note Cs, 4
	octave 3
	note B_, 2
	note B_, 2
	note B_, 4
	note B_, 2
	note A_, 2
	note Gs, 2
	note A_, 2
	note B_, 2
	note B_, 2
	note B_, 4
	octave 4
	note Cs, 2
	note Cs, 2
	note Cs, 4
	octave 3
	note B_, 8
	octave 4
	note C_, 2
	octave 3
	note As, 2
	note A_, 2
	note As, 2
	octave 4
	note C_, 2
	note C_, 2
	note C_, 4
	note D_, 2
	note D_, 2
	note D_, 4
	note C_, 2
	note C_, 2
	note C_, 4
	note C_, 2
	octave 3
	note As, 2
	note A_, 2
	note As, 2
	octave 4
	note C_, 2
	note C_, 2
	note C_, 4
	note D_, 2
	note D_, 2
	note D_, 4
	note C_, 8
	sound_loop 0, Music_DefeatedWildMon_Ch2.mainloop

Music_DefeatedWildMon_Ch3:
	note_type 12, 2, 0
	octave 5
	note E_, 1
	rest 1
	octave 6
	note Cs, 1
	rest 1
	octave 5
	note B_, 1
	rest 1
	octave 6
	note Ds, 1
	rest 1
	note E_, 1
	rest 3
	note E_, 1
	rest 3
Music_DefeatedWildMon_Ch3.mainloop:
	octave 4
	note E_, 1
	rest 1
	octave 5
	note E_, 1
	rest 1
	octave 4
	note E_, 1
	rest 1
	octave 5
	note E_, 1
	rest 1
	octave 4
	note E_, 1
	rest 3
	octave 5
	note E_, 1
	rest 3
	octave 4
	note Fs, 1
	rest 1
	octave 5
	note Fs, 1
	rest 1
	octave 4
	note Fs, 1
	rest 3
	note Fs, 1
	rest 1
	octave 5
	note Ds, 1
	rest 1
	octave 4
	note Fs, 1
	rest 1
	note E_, 1
	rest 1
	note E_, 1
	rest 1
	octave 5
	note E_, 1
	rest 1
	octave 4
	note E_, 1
	rest 1
	octave 5
	note E_, 1
	rest 1
	octave 4
	note E_, 1
	rest 3
	octave 5
	note E_, 1
	rest 3
	octave 4
	note Fs, 1
	rest 1
	octave 5
	note Fs, 1
	rest 1
	octave 4
	note Fs, 1
	rest 3
	octave 5
	note E_, 1
	rest 3
	octave 4
	note Ds, 4
	octave 4
	note F_, 1
	rest 1
	octave 5
	note F_, 1
	rest 1
	octave 4
	note F_, 1
	rest 1
	octave 5
	note F_, 1
	rest 1
	octave 4
	note F_, 1
	rest 3
	octave 5
	note F_, 1
	rest 3
	octave 4
	note G_, 1
	rest 1
	octave 5
	note G_, 1
	rest 1
	octave 4
	note G_, 1
	rest 3
	note F_, 1
	rest 1
	octave 5
	note F_, 1
	rest 1
	octave 4
	note F_, 1
	rest 1
	note F_, 1
	rest 1
	note F_, 1
	rest 1
	octave 5
	note F_, 1
	rest 1
	octave 4
	note F_, 1
	rest 1
	octave 5
	note F_, 1
	rest 1
	octave 4
	note F_, 1
	rest 3
	octave 5
	note F_, 1
	rest 3
	octave 4
	note G_, 1
	rest 1
	octave 5
	note G_, 1
	rest 1
	octave 4
	note G_, 1
	rest 3
	octave 5
	note F_, 1
	rest 3
	octave 4
	note Ds, 4
	sound_loop 0, Music_DefeatedWildMon_Ch3.mainloop


@ GBS entry points: switch the m4a track to GBS, then jump to the channel data.
gbs_Music_DefeatedWildMon_Ch1:
	gbs_switch 0
	sound_jump Music_DefeatedWildMon_Ch1
gbs_Music_DefeatedWildMon_Ch2:
	gbs_switch 1
	sound_jump Music_DefeatedWildMon_Ch2
gbs_Music_DefeatedWildMon_Ch3:
	gbs_switch 2
	sound_jump Music_DefeatedWildMon_Ch3

	.align 2
gbs_Music_DefeatedWildMon:
	channel_count 3
	channel 1, Music_DefeatedWildMon_Ch1
	channel 2, Music_DefeatedWildMon_Ch2
	channel 3, Music_DefeatedWildMon_Ch3
