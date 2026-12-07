	.include "asm/macros/asm.inc"
	.include "asm/macros/gbs.inc"

@ Converted from rg_vs_deoxys.asm (converted from the game's MIDI with tools/midi2asm (Midi2ASM by TriteHexagon))
@ mus_rg_vs_deoxys.mid
@ Converted with tools/midi2asm (Midi2ASM by TriteHexagon, ported to Python)

	.section .rodata
	.global gbs_Music_DeoxysBattleGB

Music_DeoxysBattleGB_Ch1:
	tempo 149
	volume 7, 7
	duty_cycle 2
	note_type 12, 10, 7
	volume_envelope 1, 7
	octave 4
	note Fs, 1
	rest 2
	octave 5
	note E_, 1
	rest 4
	octave 3
	note Fs, 1
	rest 2
	octave 4
	note B_, 1
	rest 4
	note Cs, 1
	octave 3
	note As, 1
	note Fs, 1
	rest 3
	octave 4
	note Fs, 1
	octave 3
	note G_, 1
	rest 8
	octave 5
	note D_, 1
	rest 5
	note D_, 1
	rest 13
	octave 4
	note A_, 1
	rest 3
	volume_envelope 2, 7
	octave 5
	note E_, 1
	rest 7
	volume_envelope 3, 7
	note D_, 1
	rest 5
	volume_envelope 1, 7
	note D_, 1
	rest 13
	octave 4
	note A_, 1
	rest 3
	volume_envelope 4, 7
	octave 5
	note E_, 1
	rest 8
	volume_envelope 3, 7
	octave 3
	note C_, 1
	volume_envelope 1, 7
	note C_, 1
	note G_, 1
	volume_envelope 3, 7
	note F_, 1
	octave 4
	note C_, 1
	volume_envelope 1, 7
	note C_, 1
	octave 3
	note As, 1
	volume_envelope 3, 7
	octave 4
	note C_, 1
	rest 2
	volume_envelope 1, 7
	note Cs, 1
	volume_envelope 3, 7
	note C_, 1
	note Ds, 1
	volume_envelope 1, 7
	note Ds, 1
	note Cs, 1
	volume_envelope 3, 7
	note F_, 1
	note C_, 1
	volume_envelope 1, 7
	note C_, 1
	note G_, 1
	volume_envelope 3, 7
	note F_, 1
	octave 5
	note C_, 1
	volume_envelope 1, 7
	note C_, 1
	octave 4
	note As, 1
	volume_envelope 3, 7
	octave 5
	note C_, 1
	rest 2
	volume_envelope 1, 7
	note Cs, 1
	volume_envelope 3, 7
	note C_, 1
	note Ds, 1
	volume_envelope 1, 7
	note Ds, 1
	note Cs, 1
	volume_envelope 3, 7
	note F_, 1
	octave 4
	note C_, 1
	volume_envelope 1, 7
	note C_, 1
	note G_, 1
	volume_envelope 3, 7
	note F_, 1
	octave 5
	note C_, 1
	volume_envelope 1, 7
	note C_, 1
	octave 4
	note As, 1
	volume_envelope 3, 7
	octave 5
	note C_, 1
	rest 2
	volume_envelope 1, 7
	note Cs, 1
	volume_envelope 3, 7
	note C_, 1
	note Ds, 1
	volume_envelope 1, 7
	note Ds, 1
	note Cs, 1
	volume_envelope 3, 7
	note F_, 1
	note C_, 1
	volume_envelope 1, 7
	note C_, 1
	note G_, 1
	volume_envelope 3, 7
	note F_, 1
	octave 6
	note C_, 1
	volume_envelope 1, 7
	note C_, 1
	octave 5
	note As, 1
	volume_envelope 3, 7
	octave 6
	note C_, 1
	rest 2
	volume_envelope 1, 7
	note Cs, 1
	volume_envelope 3, 7
	note C_, 1
	note Ds, 1
	volume_envelope 1, 7
	note Ds, 1
	note Cs, 1
Music_DeoxysBattleGB_Ch1.loop:
	volume_envelope 3, 7
	octave 6
	note F_, 1
	octave 3
	note C_, 1
	volume_envelope 1, 7
	note C_, 1
	note G_, 1
	volume_envelope 3, 7
	note F_, 1
	octave 4
	note C_, 1
	volume_envelope 1, 7
	note C_, 1
	octave 3
	note As, 1
	volume_envelope 3, 7
	octave 4
	note C_, 1
	rest 2
	volume_envelope 1, 7
	note Cs, 1
	volume_envelope 3, 7
	note C_, 1
	note Ds, 1
	volume_envelope 1, 7
	note Ds, 1
	note Cs, 1
	volume_envelope 3, 7
	note F_, 1
	note C_, 1
	volume_envelope 1, 7
	note C_, 1
	note G_, 1
	volume_envelope 3, 7
	note F_, 1
	octave 5
	note C_, 1
	volume_envelope 1, 7
	note C_, 1
	octave 4
	note As, 1
	volume_envelope 3, 7
	octave 5
	note C_, 1
	rest 2
	volume_envelope 1, 7
	note Cs, 1
	volume_envelope 3, 7
	note C_, 1
	note Ds, 1
	volume_envelope 1, 7
	note Ds, 1
	note Cs, 1
	volume_envelope 3, 7
	note F_, 1
	octave 4
	note C_, 1
	volume_envelope 1, 7
	note C_, 1
	note G_, 1
	volume_envelope 3, 7
	note F_, 1
	octave 5
	note C_, 1
	volume_envelope 1, 7
	note C_, 1
	octave 4
	note As, 1
	volume_envelope 3, 7
	octave 5
	note C_, 1
	rest 2
	volume_envelope 1, 7
	note Cs, 1
	volume_envelope 3, 7
	note C_, 1
	note Ds, 1
	volume_envelope 1, 7
	note Ds, 1
	note Cs, 1
	volume_envelope 3, 7
	note F_, 1
	note C_, 1
	volume_envelope 1, 7
	note C_, 1
	note G_, 1
	volume_envelope 3, 7
	note F_, 1
	octave 6
	note C_, 1
	volume_envelope 1, 7
	note C_, 1
	octave 5
	note As, 1
	volume_envelope 3, 7
	octave 6
	note C_, 1
	rest 2
	volume_envelope 1, 7
	note Cs, 1
	volume_envelope 3, 7
	note C_, 1
	note Ds, 1
	volume_envelope 1, 7
	note Ds, 1
	note Cs, 1
	volume_envelope 3, 7
	note F_, 1
	octave 3
	note C_, 1
	volume_envelope 1, 7
	note C_, 1
	note G_, 1
	volume_envelope 3, 7
	note F_, 1
	octave 4
	note C_, 1
	volume_envelope 1, 7
	note C_, 1
	octave 3
	note As, 1
	volume_envelope 3, 7
	octave 4
	note C_, 1
	rest 2
	volume_envelope 1, 7
	note Cs, 1
	volume_envelope 3, 7
	note C_, 1
	note Ds, 1
	volume_envelope 1, 7
	note Ds, 1
	note Cs, 1
	volume_envelope 3, 7
	note F_, 1
	note C_, 1
	volume_envelope 1, 7
	note C_, 1
	note G_, 1
	volume_envelope 3, 7
	note F_, 1
	octave 5
	note C_, 1
	volume_envelope 1, 7
	note C_, 1
	octave 4
	note As, 1
	volume_envelope 3, 7
	octave 5
	note C_, 1
	rest 2
	volume_envelope 1, 7
	note Cs, 1
	volume_envelope 3, 7
	note C_, 1
	note Ds, 1
	volume_envelope 1, 7
	note Ds, 1
	note Cs, 1
	volume_envelope 3, 7
	note F_, 1
	octave 4
	note C_, 1
	volume_envelope 1, 7
	note C_, 1
	note G_, 1
	volume_envelope 3, 7
	note F_, 1
	octave 5
	note C_, 1
	volume_envelope 1, 7
	note C_, 1
	octave 4
	note As, 1
	volume_envelope 3, 7
	octave 5
	note C_, 1
	rest 2
	volume_envelope 1, 7
	note Cs, 1
	volume_envelope 3, 7
	note C_, 1
	note Ds, 1
	volume_envelope 1, 7
	note Ds, 1
	note Cs, 1
	volume_envelope 3, 7
	note F_, 1
	note C_, 1
	volume_envelope 1, 7
	note C_, 1
	note G_, 1
	volume_envelope 3, 7
	note F_, 1
	octave 6
	note C_, 1
	volume_envelope 1, 7
	note C_, 1
	octave 5
	note As, 1
	volume_envelope 3, 7
	octave 6
	note C_, 1
	rest 2
	volume_envelope 1, 7
	note Cs, 1
	volume_envelope 3, 7
	note C_, 1
	note Ds, 1
	volume_envelope 1, 7
	note Ds, 1
	note Cs, 1
	volume_envelope 3, 7
	note F_, 1
	octave 3
	note C_, 1
	volume_envelope 1, 7
	note C_, 1
	note G_, 1
	volume_envelope 3, 7
	note F_, 1
	octave 4
	note C_, 1
	volume_envelope 1, 7
	note C_, 1
	octave 3
	note As, 1
	volume_envelope 3, 7
	octave 4
	note C_, 1
	rest 2
	volume_envelope 1, 7
	note Cs, 1
	volume_envelope 3, 7
	note C_, 1
	note Ds, 1
	volume_envelope 1, 7
	note Ds, 1
	note Cs, 1
	volume_envelope 3, 7
	note F_, 1
	note C_, 1
	volume_envelope 1, 7
	note C_, 1
	note G_, 1
	volume_envelope 3, 7
	note F_, 1
	octave 5
	note C_, 1
	volume_envelope 1, 7
	note C_, 1
	octave 4
	note As, 1
	volume_envelope 3, 7
	octave 5
	note C_, 1
	rest 2
	volume_envelope 1, 7
	note Cs, 1
	volume_envelope 3, 7
	note C_, 1
	note Ds, 1
	volume_envelope 1, 7
	note Ds, 1
	note Cs, 1
	volume_envelope 3, 7
	note F_, 1
	octave 4
	note C_, 1
	volume_envelope 1, 7
	note C_, 1
	note G_, 1
	volume_envelope 3, 7
	note F_, 1
	octave 5
	note C_, 1
	volume_envelope 1, 7
	note C_, 1
	octave 4
	note As, 1
	volume_envelope 3, 7
	octave 5
	note C_, 1
	rest 2
	volume_envelope 1, 7
	note Cs, 1
	volume_envelope 3, 7
	note C_, 1
	note Ds, 1
	volume_envelope 1, 7
	note Ds, 1
	note Cs, 1
	volume_envelope 3, 7
	note F_, 1
	note C_, 1
	volume_envelope 1, 7
	note C_, 1
	note G_, 1
	volume_envelope 3, 7
	note F_, 1
	octave 6
	note C_, 1
	volume_envelope 1, 7
	note C_, 1
	octave 5
	note As, 1
	volume_envelope 3, 7
	octave 6
	note C_, 1
	rest 2
	volume_envelope 1, 7
	note Cs, 1
	volume_envelope 3, 7
	note C_, 1
	note Ds, 1
	volume_envelope 1, 7
	note Ds, 1
	note Cs, 1
	volume_envelope 3, 7
	note F_, 1
	octave 3
	note Cs, 1
	volume_envelope 1, 7
	note Cs, 1
	note Gs, 1
	volume_envelope 3, 7
	note Fs, 1
	octave 4
	note Cs, 1
	volume_envelope 1, 7
	note Cs, 1
	octave 3
	note B_, 1
	volume_envelope 3, 7
	octave 4
	note Cs, 1
	rest 2
	volume_envelope 1, 7
	note D_, 1
	volume_envelope 3, 7
	note Cs, 1
	note E_, 1
	volume_envelope 1, 7
	note E_, 1
	note D_, 1
	volume_envelope 3, 7
	note Fs, 1
	note Cs, 1
	volume_envelope 1, 7
	note Cs, 1
	note Gs, 1
	volume_envelope 3, 7
	note Fs, 1
	octave 5
	note Cs, 1
	volume_envelope 1, 7
	note Cs, 1
	octave 4
	note B_, 1
	volume_envelope 3, 7
	octave 5
	note Cs, 1
	rest 2
	volume_envelope 1, 7
	note D_, 1
	volume_envelope 3, 7
	note Cs, 1
	note E_, 1
	volume_envelope 1, 7
	note E_, 1
	note D_, 1
	volume_envelope 3, 7
	note Fs, 1
	octave 4
	note Cs, 1
	volume_envelope 1, 7
	note Cs, 1
	note Gs, 1
	volume_envelope 3, 7
	note Fs, 1
	octave 5
	note Cs, 1
	volume_envelope 1, 7
	note Cs, 1
	octave 4
	note B_, 1
	volume_envelope 3, 7
	octave 5
	note Cs, 1
	rest 2
	volume_envelope 1, 7
	note D_, 1
	volume_envelope 3, 7
	note Cs, 1
	note E_, 1
	volume_envelope 1, 7
	note E_, 1
	note D_, 1
	volume_envelope 3, 7
	note Fs, 1
	note Cs, 1
	volume_envelope 1, 7
	note Cs, 1
	note Gs, 1
	volume_envelope 3, 7
	note Fs, 1
	octave 6
	note Cs, 1
	volume_envelope 1, 7
	note Cs, 1
	octave 5
	note B_, 1
	volume_envelope 3, 7
	octave 6
	note Cs, 1
	rest 2
	volume_envelope 1, 7
	note D_, 1
	volume_envelope 3, 7
	note Cs, 1
	note E_, 1
	rest 1
	volume_envelope 1, 7
	note D_, 1
	volume_envelope 3, 7
	note Fs, 1
	octave 3
	note Cs, 1
	volume_envelope 1, 7
	note Cs, 1
	note Gs, 1
	volume_envelope 3, 7
	note Fs, 1
	octave 4
	note Cs, 1
	volume_envelope 1, 7
	note Cs, 1
	octave 3
	note B_, 1
	volume_envelope 3, 7
	octave 4
	note Cs, 1
	rest 2
	volume_envelope 1, 7
	note D_, 1
	volume_envelope 3, 7
	note Cs, 1
	note E_, 1
	volume_envelope 1, 7
	note E_, 1
	note D_, 1
	volume_envelope 3, 7
	note Fs, 1
	note Cs, 1
	volume_envelope 1, 7
	note Cs, 1
	note Gs, 1
	volume_envelope 3, 7
	note Fs, 1
	octave 5
	note Cs, 1
	volume_envelope 1, 7
	note Cs, 1
	octave 4
	note B_, 1
	volume_envelope 3, 7
	octave 5
	note Cs, 1
	rest 2
	volume_envelope 1, 7
	note D_, 1
	volume_envelope 3, 7
	note Cs, 1
	note E_, 1
	volume_envelope 1, 7
	note E_, 1
	note D_, 1
	volume_envelope 3, 7
	note Fs, 1
	octave 4
	note Cs, 1
	volume_envelope 1, 7
	note Cs, 1
	note Gs, 1
	volume_envelope 3, 7
	note Fs, 1
	octave 5
	note Cs, 1
	volume_envelope 1, 7
	note Cs, 1
	octave 4
	note B_, 1
	volume_envelope 3, 7
	octave 5
	note Cs, 1
	rest 2
	volume_envelope 1, 7
	note D_, 1
	volume_envelope 3, 7
	note Cs, 1
	note E_, 1
	volume_envelope 1, 7
	note E_, 1
	note D_, 1
	volume_envelope 3, 7
	note Fs, 1
	note Cs, 1
	volume_envelope 1, 7
	note Cs, 1
	note Gs, 1
	volume_envelope 3, 7
	note Fs, 1
	octave 6
	note Cs, 1
	volume_envelope 1, 7
	note Cs, 1
	octave 5
	note B_, 1
	volume_envelope 3, 7
	octave 6
	note Cs, 1
	rest 2
	volume_envelope 1, 7
	note D_, 1
	volume_envelope 3, 7
	note Cs, 1
	note E_, 1
	rest 1
	volume_envelope 1, 7
	note D_, 1
	volume_envelope 3, 7
	note Fs, 1
	rest 16
	rest 16
	rest 16
	rest 16
	rest 16
	rest 16
	rest 16
	rest 16
	rest 16
	rest 15
	volume_envelope 2, 7
	octave 2
	note B_, 1
	octave 3
	note E_, 1
	volume_envelope 1, 7
	note E_, 1
	octave 2
	note E_, 1
	volume_envelope 2, 7
	note B_, 1
	note A_, 1
	volume_envelope 1, 7
	note A_, 1
	note B_, 1
	volume_envelope 2, 7
	note A_, 1
	note B_, 1
	volume_envelope 1, 7
	note B_, 1
	octave 3
	note E_, 1
	volume_envelope 2, 7
	octave 2
	note B_, 1
	note A_, 1
	volume_envelope 1, 7
	note A_, 1
	octave 3
	note E_, 1
	volume_envelope 3, 7
	octave 2
	note B_, 1
	octave 3
	note E_, 1
	volume_envelope 2, 7
	note E_, 1
	octave 2
	note E_, 1
	volume_envelope 3, 7
	note B_, 1
	note A_, 1
	volume_envelope 2, 7
	note A_, 1
	note B_, 1
	volume_envelope 3, 7
	octave 3
	note E_, 1
	octave 2
	note B_, 1
	volume_envelope 2, 7
	note B_, 1
	octave 3
	note E_, 1
	volume_envelope 3, 7
	octave 2
	note E_, 1
	note B_, 1
	volume_envelope 2, 7
	note B_, 1
	octave 3
	note E_, 1
	volume_envelope 3, 7
	note E_, 1
	note A_, 1
	volume_envelope 2, 7
	note A_, 1
	octave 2
	note A_, 1
	volume_envelope 3, 7
	octave 3
	note E_, 1
	note D_, 1
	volume_envelope 2, 7
	note D_, 1
	note E_, 1
	volume_envelope 3, 7
	note D_, 1
	note E_, 1
	volume_envelope 2, 7
	note E_, 1
	note A_, 1
	volume_envelope 3, 7
	note E_, 1
	note D_, 1
	volume_envelope 2, 7
	note D_, 1
	note A_, 1
	volume_envelope 4, 7
	note E_, 1
	note A_, 1
	volume_envelope 2, 7
	note A_, 1
	octave 2
	note A_, 1
	volume_envelope 4, 7
	octave 3
	note E_, 1
	note D_, 1
	volume_envelope 2, 7
	note D_, 1
	note E_, 1
	volume_envelope 4, 7
	note A_, 1
	note E_, 1
	volume_envelope 2, 7
	note E_, 1
	note A_, 1
	volume_envelope 4, 7
	octave 2
	note A_, 1
	octave 3
	note E_, 1
	volume_envelope 2, 7
	note E_, 1
	note A_, 1
	volume_envelope 4, 7
	octave 4
	note Fs, 1
	note B_, 1
	volume_envelope 2, 7
	note B_, 1
	octave 3
	note B_, 1
	volume_envelope 4, 7
	octave 4
	note Fs, 1
	note E_, 1
	volume_envelope 2, 7
	note E_, 1
	note Fs, 1
	volume_envelope 4, 7
	note E_, 1
	note Fs, 1
	volume_envelope 2, 7
	note Fs, 1
	note B_, 1
	volume_envelope 4, 7
	note Fs, 1
	note E_, 1
	volume_envelope 2, 7
	note E_, 1
	note B_, 1
	volume_envelope 5, 7
	note Fs, 1
	note B_, 1
	volume_envelope 3, 7
	note B_, 1
	octave 3
	note B_, 1
	volume_envelope 7, 7
	octave 4
	note Fs, 1
	note E_, 1
	volume_envelope 4, 7
	note E_, 1
	note Fs, 1
	volume_envelope 8, 7
	note B_, 1
	note Fs, 1
	volume_envelope 5, 7
	note Fs, 1
	note B_, 1
	volume_envelope 9, 7
	octave 3
	note B_, 1
	octave 4
	note Fs, 1
	volume_envelope 5, 7
	note Fs, 1
	note B_, 1
	volume_envelope 15, 7
	octave 3
	note F_, 8
	volume_envelope 13, 7
	note G_, 8
	volume_envelope 12, 7
	note C_, 16
	rest 16
	rest 16
	rest 1
	volume_envelope 3, 7
	note C_, 1
	volume_envelope 1, 7
	note C_, 1
	note G_, 1
	volume_envelope 3, 7
	note F_, 1
	octave 4
	note C_, 1
	volume_envelope 1, 7
	note C_, 1
	octave 3
	note As, 1
	volume_envelope 3, 7
	octave 4
	note C_, 1
	rest 2
	volume_envelope 1, 7
	note Cs, 1
	volume_envelope 3, 7
	note C_, 1
	note Ds, 1
	volume_envelope 1, 7
	note Ds, 1
	note Cs, 1
	volume_envelope 3, 7
	note F_, 1
	note C_, 1
	volume_envelope 1, 7
	note C_, 1
	note G_, 1
	volume_envelope 3, 7
	note F_, 1
	octave 5
	note C_, 1
	volume_envelope 1, 7
	note C_, 1
	octave 4
	note As, 1
	volume_envelope 3, 7
	octave 5
	note C_, 1
	rest 2
	volume_envelope 1, 7
	note Cs, 1
	volume_envelope 3, 7
	note C_, 1
	note Ds, 1
	volume_envelope 1, 7
	note Ds, 1
	note Cs, 1
	volume_envelope 3, 7
	note F_, 1
	octave 4
	note C_, 1
	volume_envelope 1, 7
	note C_, 1
	note G_, 1
	volume_envelope 3, 7
	note F_, 1
	octave 5
	note C_, 1
	volume_envelope 1, 7
	note C_, 1
	octave 4
	note As, 1
	volume_envelope 3, 7
	octave 5
	note C_, 1
	rest 2
	volume_envelope 1, 7
	note Cs, 1
	volume_envelope 3, 7
	note C_, 1
	note Ds, 1
	volume_envelope 1, 7
	note Ds, 1
	note Cs, 1
	volume_envelope 3, 7
	note F_, 1
	note C_, 1
	volume_envelope 1, 7
	note C_, 1
	note G_, 1
	volume_envelope 3, 7
	note F_, 1
	octave 6
	note C_, 1
	volume_envelope 1, 7
	note C_, 1
	octave 5
	note As, 1
	volume_envelope 3, 7
	octave 6
	note C_, 1
	rest 2
	volume_envelope 1, 7
	note Cs, 1
	volume_envelope 3, 7
	note C_, 1
	note Ds, 1
	volume_envelope 1, 7
	note Ds, 1
	note Cs, 1
	sound_loop 0, Music_DeoxysBattleGB_Ch1.loop
Music_DeoxysBattleGB_Ch2:
	duty_cycle 1
	note_type 12, 10, 7
	rest 1
	volume_envelope 1, 7
	octave 4
	note Gs, 1
	rest 4
	octave 5
	note C_, 1
	rest 1
	volume_envelope 3, 7
	octave 3
	note Gs, 1
	rest 2
	octave 5
	note D_, 1
	rest 3
	volume_envelope 1, 7
	note Cs, 1
	rest 2
	volume_envelope 4, 7
	octave 3
	note Gs, 1
	rest 1
	octave 5
	note D_, 1
	volume_envelope 1, 7
	note C_, 1
	volume_envelope 4, 7
	octave 4
	note C_, 1
	rest 2
	note A_, 1
	note Fs, 1
	rest 3
	volume_envelope 1, 7
	octave 5
	note Fs, 1
	rest 3
	volume_envelope 5, 7
	octave 3
	note Fs, 1
	rest 5
	volume_envelope 1, 7
	octave 5
	note Fs, 1
	rest 3
	volume_envelope 5, 7
	octave 3
	note Fs, 1
	rest 3
	octave 4
	note Fs, 1
	rest 5
	note Gs, 1
	rest 7
	volume_envelope 1, 7
	octave 3
	note Gs, 1
	rest 3
	volume_envelope 6, 7
	note Fs, 1
	rest 5
	volume_envelope 2, 7
	octave 5
	note Fs, 1
	rest 3
	volume_envelope 6, 7
	octave 3
	note Fs, 1
	rest 3
	octave 4
	note Fs, 1
	rest 5
	note Gs, 1
	rest 7
	volume_envelope 2, 7
	octave 3
	note Gs, 1
	rest 1
	volume_envelope 6, 7
	note C_, 1
	note G_, 1
	volume_envelope 3, 7
	note G_, 1
	note F_, 1
	volume_envelope 6, 7
	octave 4
	note C_, 1
	octave 3
	note As, 1
	volume_envelope 3, 7
	note As, 1
	octave 4
	note C_, 1
	rest 1
	volume_envelope 6, 7
	note Cs, 1
	volume_envelope 3, 7
	note Cs, 1
	note C_, 1
	volume_envelope 6, 7
	note Ds, 1
	note Cs, 1
	volume_envelope 3, 7
	note Cs, 1
	note F_, 1
	volume_envelope 6, 7
	note C_, 1
	note G_, 1
	volume_envelope 3, 7
	note G_, 1
	note F_, 1
	volume_envelope 6, 7
	octave 5
	note C_, 1
	octave 4
	note As, 1
	volume_envelope 3, 7
	note As, 1
	octave 5
	note C_, 1
	rest 1
	volume_envelope 6, 7
	note Cs, 1
	volume_envelope 3, 7
	note Cs, 1
	note C_, 1
	volume_envelope 6, 7
	note Ds, 1
	note Cs, 1
	volume_envelope 3, 7
	note Cs, 1
	note F_, 1
	volume_envelope 6, 7
	octave 3
	note C_, 1
	note G_, 1
	volume_envelope 3, 7
	note G_, 1
	note F_, 1
	volume_envelope 6, 7
	octave 4
	note C_, 1
	octave 3
	note As, 1
	volume_envelope 3, 7
	note As, 1
	octave 4
	note C_, 1
	rest 1
	volume_envelope 6, 7
	note Cs, 1
	volume_envelope 3, 7
	note Cs, 1
	note C_, 1
	volume_envelope 6, 7
	note Ds, 1
	note Cs, 1
	volume_envelope 3, 7
	note Cs, 1
	note F_, 1
	volume_envelope 6, 7
	note C_, 1
	note G_, 1
	volume_envelope 3, 7
	note G_, 1
	note F_, 1
	volume_envelope 6, 7
	octave 5
	note C_, 1
	octave 4
	note As, 1
	volume_envelope 3, 7
	note As, 1
	octave 5
	note C_, 1
	rest 1
	volume_envelope 6, 7
	note Cs, 1
	volume_envelope 3, 7
	note Cs, 1
	note C_, 1
	volume_envelope 6, 7
	note Ds, 1
	note Cs, 1
	volume_envelope 3, 7
	note Cs, 1
	note F_, 1
Music_DeoxysBattleGB_Ch2.loop:
	volume_envelope 6, 7
	octave 3
	note C_, 1
	note G_, 1
	volume_envelope 3, 7
	note G_, 1
	note F_, 1
	volume_envelope 6, 7
	octave 4
	note C_, 1
	octave 3
	note As, 1
	volume_envelope 3, 7
	note As, 1
	octave 4
	note C_, 1
	rest 1
	volume_envelope 6, 7
	note Cs, 1
	volume_envelope 3, 7
	note Cs, 1
	note C_, 1
	volume_envelope 6, 7
	note Ds, 1
	note Cs, 1
	volume_envelope 3, 7
	note Cs, 1
	note F_, 1
	volume_envelope 6, 7
	note C_, 1
	note G_, 1
	volume_envelope 3, 7
	note G_, 1
	note F_, 1
	volume_envelope 6, 7
	octave 5
	note C_, 1
	octave 4
	note As, 1
	volume_envelope 3, 7
	note As, 1
	octave 5
	note C_, 1
	rest 1
	volume_envelope 6, 7
	note Cs, 1
	volume_envelope 3, 7
	note Cs, 1
	note C_, 1
	volume_envelope 6, 7
	note Ds, 1
	note Cs, 1
	volume_envelope 3, 7
	note Cs, 1
	note F_, 1
	volume_envelope 6, 7
	octave 3
	note C_, 1
	note G_, 1
	volume_envelope 3, 7
	note G_, 1
	note F_, 1
	volume_envelope 6, 7
	octave 4
	note C_, 1
	octave 3
	note As, 1
	volume_envelope 3, 7
	note As, 1
	octave 4
	note C_, 1
	rest 1
	volume_envelope 6, 7
	note Cs, 1
	volume_envelope 3, 7
	note Cs, 1
	note C_, 1
	volume_envelope 6, 7
	note Ds, 1
	note Cs, 1
	volume_envelope 3, 7
	note Cs, 1
	note F_, 1
	volume_envelope 6, 7
	note C_, 1
	note G_, 1
	volume_envelope 3, 7
	note G_, 1
	note F_, 1
	volume_envelope 6, 7
	octave 5
	note C_, 1
	octave 4
	note As, 1
	volume_envelope 3, 7
	note As, 1
	octave 5
	note C_, 1
	rest 1
	volume_envelope 6, 7
	note Cs, 1
	volume_envelope 3, 7
	note Cs, 1
	note C_, 1
	volume_envelope 6, 7
	note Ds, 1
	note Cs, 1
	volume_envelope 3, 7
	note Cs, 1
	note F_, 1
	volume_envelope 6, 7
	octave 3
	note C_, 1
	note G_, 1
	volume_envelope 3, 7
	note G_, 1
	note F_, 1
	volume_envelope 6, 7
	octave 4
	note C_, 1
	octave 3
	note As, 1
	volume_envelope 3, 7
	note As, 1
	octave 4
	note C_, 1
	rest 1
	volume_envelope 6, 7
	note Cs, 1
	volume_envelope 3, 7
	note Cs, 1
	note C_, 1
	volume_envelope 6, 7
	note Ds, 1
	note Cs, 1
	volume_envelope 3, 7
	note Cs, 1
	note F_, 1
	volume_envelope 6, 7
	note C_, 1
	note G_, 1
	volume_envelope 3, 7
	note G_, 1
	note F_, 1
	volume_envelope 6, 7
	octave 5
	note C_, 1
	octave 4
	note As, 1
	volume_envelope 3, 7
	note As, 1
	octave 5
	note C_, 1
	rest 1
	volume_envelope 6, 7
	note Cs, 1
	volume_envelope 3, 7
	note Cs, 1
	note C_, 1
	volume_envelope 6, 7
	note Ds, 1
	note Cs, 1
	volume_envelope 3, 7
	note Cs, 1
	note F_, 1
	volume_envelope 6, 7
	octave 3
	note C_, 1
	note G_, 1
	volume_envelope 3, 7
	note G_, 1
	note F_, 1
	volume_envelope 6, 7
	octave 4
	note C_, 1
	octave 3
	note As, 1
	volume_envelope 3, 7
	note As, 1
	octave 4
	note C_, 1
	rest 1
	volume_envelope 6, 7
	note Cs, 1
	volume_envelope 3, 7
	note Cs, 1
	note C_, 1
	volume_envelope 6, 7
	note Ds, 1
	note Cs, 1
	volume_envelope 3, 7
	note Cs, 1
	note F_, 1
	volume_envelope 6, 7
	note C_, 1
	note G_, 1
	volume_envelope 3, 7
	note G_, 1
	note F_, 1
	volume_envelope 6, 7
	octave 5
	note C_, 1
	octave 4
	note As, 1
	volume_envelope 3, 7
	note As, 1
	octave 5
	note C_, 1
	rest 1
	volume_envelope 6, 7
	note Cs, 1
	volume_envelope 3, 7
	note Cs, 1
	note C_, 1
	volume_envelope 6, 7
	note Ds, 1
	note Cs, 1
	volume_envelope 3, 7
	note Cs, 1
	note F_, 1
	volume_envelope 6, 7
	octave 3
	note C_, 1
	note G_, 1
	volume_envelope 3, 7
	note G_, 1
	note F_, 1
	volume_envelope 6, 7
	octave 4
	note C_, 1
	octave 3
	note As, 1
	volume_envelope 3, 7
	note As, 1
	octave 4
	note C_, 1
	rest 1
	volume_envelope 6, 7
	note Cs, 1
	volume_envelope 3, 7
	note Cs, 1
	note C_, 1
	volume_envelope 6, 7
	note Ds, 1
	note Cs, 1
	volume_envelope 3, 7
	note Cs, 1
	note F_, 1
	volume_envelope 6, 7
	note C_, 1
	note G_, 1
	volume_envelope 3, 7
	note G_, 1
	note F_, 1
	volume_envelope 6, 7
	octave 5
	note C_, 1
	octave 4
	note As, 1
	volume_envelope 3, 7
	note As, 1
	octave 5
	note C_, 1
	rest 1
	volume_envelope 6, 7
	note Cs, 1
	volume_envelope 3, 7
	note Cs, 1
	note C_, 1
	volume_envelope 6, 7
	note Ds, 1
	note Cs, 1
	volume_envelope 3, 7
	note Cs, 1
	note F_, 1
	volume_envelope 6, 7
	octave 3
	note C_, 1
	note G_, 1
	volume_envelope 3, 7
	note G_, 1
	note F_, 1
	volume_envelope 6, 7
	octave 4
	note C_, 1
	octave 3
	note As, 1
	volume_envelope 3, 7
	note As, 1
	octave 4
	note C_, 1
	rest 1
	volume_envelope 6, 7
	note Cs, 1
	volume_envelope 3, 7
	note Cs, 1
	note C_, 1
	volume_envelope 6, 7
	note Ds, 1
	note Cs, 1
	volume_envelope 3, 7
	note Cs, 1
	note F_, 1
	volume_envelope 6, 7
	note C_, 1
	note G_, 1
	volume_envelope 3, 7
	note G_, 1
	note F_, 1
	volume_envelope 6, 7
	octave 5
	note C_, 1
	octave 4
	note As, 1
	volume_envelope 3, 7
	note As, 1
	octave 5
	note C_, 1
	rest 1
	volume_envelope 6, 7
	note Cs, 1
	volume_envelope 3, 7
	note Cs, 1
	note C_, 1
	volume_envelope 6, 7
	note Ds, 1
	note Cs, 1
	volume_envelope 3, 7
	note Cs, 1
	note F_, 1
	volume_envelope 6, 7
	octave 3
	note Cs, 1
	note Gs, 1
	volume_envelope 3, 7
	note Gs, 1
	note Fs, 1
	volume_envelope 6, 7
	octave 4
	note Cs, 1
	octave 3
	note B_, 1
	volume_envelope 3, 7
	note B_, 1
	octave 4
	note Cs, 1
	rest 1
	volume_envelope 6, 7
	note D_, 1
	volume_envelope 3, 7
	note D_, 1
	note Cs, 1
	volume_envelope 6, 7
	note E_, 1
	note D_, 1
	volume_envelope 3, 7
	note D_, 1
	note Fs, 1
	volume_envelope 6, 7
	note Cs, 1
	note Gs, 1
	volume_envelope 3, 7
	note Gs, 1
	note Fs, 1
	volume_envelope 6, 7
	octave 5
	note Cs, 1
	octave 4
	note B_, 1
	volume_envelope 3, 7
	note B_, 1
	octave 5
	note Cs, 1
	rest 1
	volume_envelope 6, 7
	note D_, 1
	volume_envelope 3, 7
	note D_, 1
	note Cs, 1
	volume_envelope 6, 7
	note E_, 1
	note D_, 1
	volume_envelope 3, 7
	note D_, 1
	note Fs, 1
	volume_envelope 6, 7
	octave 3
	note Cs, 1
	note Gs, 1
	volume_envelope 3, 7
	note Gs, 1
	note Fs, 1
	volume_envelope 6, 7
	octave 4
	note Cs, 1
	octave 3
	note B_, 1
	volume_envelope 3, 7
	note B_, 1
	octave 4
	note Cs, 1
	rest 1
	volume_envelope 6, 7
	note D_, 1
	volume_envelope 3, 7
	note D_, 1
	note Cs, 1
	volume_envelope 6, 7
	note E_, 1
	note D_, 1
	volume_envelope 3, 7
	note D_, 1
	note Fs, 1
	volume_envelope 6, 7
	note Cs, 1
	note Gs, 1
	volume_envelope 3, 7
	note Gs, 1
	note Fs, 1
	volume_envelope 6, 7
	octave 5
	note Cs, 1
	octave 4
	note B_, 1
	volume_envelope 3, 7
	note B_, 1
	octave 5
	note Cs, 1
	rest 1
	volume_envelope 6, 7
	note D_, 1
	volume_envelope 3, 7
	note D_, 1
	note Cs, 1
	volume_envelope 6, 7
	note E_, 1
	note D_, 1
	volume_envelope 3, 7
	note D_, 1
	note Fs, 1
	volume_envelope 6, 7
	octave 3
	note Cs, 1
	note Gs, 1
	volume_envelope 3, 7
	note Gs, 1
	note Fs, 1
	volume_envelope 6, 7
	octave 4
	note Cs, 1
	octave 3
	note B_, 1
	volume_envelope 3, 7
	note B_, 1
	octave 4
	note Cs, 1
	rest 1
	volume_envelope 6, 7
	note D_, 1
	volume_envelope 3, 7
	note D_, 1
	note Cs, 1
	volume_envelope 6, 7
	note E_, 1
	note D_, 1
	volume_envelope 3, 7
	note D_, 1
	note Fs, 1
	volume_envelope 6, 7
	note Cs, 1
	note Gs, 1
	volume_envelope 3, 7
	note Gs, 1
	note Fs, 1
	volume_envelope 6, 7
	octave 5
	note Cs, 1
	octave 4
	note B_, 1
	volume_envelope 3, 7
	note B_, 1
	octave 5
	note Cs, 1
	rest 1
	volume_envelope 6, 7
	note D_, 1
	volume_envelope 3, 7
	note D_, 1
	note Cs, 1
	volume_envelope 6, 7
	note E_, 1
	note D_, 1
	volume_envelope 3, 7
	note D_, 1
	note Fs, 1
	volume_envelope 6, 7
	octave 3
	note Cs, 1
	note Gs, 1
	volume_envelope 3, 7
	note Gs, 1
	note Fs, 1
	volume_envelope 6, 7
	octave 4
	note Cs, 1
	octave 3
	note B_, 1
	volume_envelope 3, 7
	note B_, 1
	octave 4
	note Cs, 1
	rest 1
	volume_envelope 6, 7
	note D_, 1
	volume_envelope 3, 7
	note D_, 1
	note Cs, 1
	volume_envelope 6, 7
	note E_, 1
	note D_, 1
	volume_envelope 3, 7
	note D_, 1
	note Fs, 1
	volume_envelope 6, 7
	note Cs, 1
	note Gs, 1
	volume_envelope 3, 7
	note Gs, 1
	note Fs, 1
	volume_envelope 6, 7
	octave 5
	note Cs, 1
	octave 4
	note B_, 1
	volume_envelope 3, 7
	note B_, 1
	octave 5
	note Cs, 1
	rest 1
	volume_envelope 6, 7
	note D_, 1
	volume_envelope 3, 7
	note D_, 1
	note Cs, 1
	volume_envelope 6, 7
	note E_, 1
	note D_, 1
	volume_envelope 3, 7
	note D_, 1
	note Fs, 1
	volume_envelope 8, 7
	octave 3
	note B_, 3
	octave 4
	note Cs, 1
	octave 3
	note B_, 3
	octave 4
	note Cs, 1
	rest 3
	volume_envelope 10, 7
	octave 2
	note Cs, 5
	volume_envelope 8, 7
	octave 3
	note B_, 3
	octave 4
	note Cs, 1
	octave 3
	note B_, 3
	octave 4
	note E_, 1
	rest 3
	note Ds, 1
	rest 3
	note Cs, 1
	octave 3
	note B_, 3
	octave 4
	note Cs, 1
	octave 3
	note B_, 3
	octave 4
	note Cs, 1
	rest 4
	volume_envelope 10, 7
	octave 2
	note Cs, 4
	volume_envelope 8, 7
	octave 3
	note B_, 3
	octave 4
	note Cs, 1
	octave 3
	note B_, 3
	octave 4
	note E_, 1
	rest 3
	note Ds, 1
	rest 3
	note Cs, 1
	note Cs, 3
	note Ds, 1
	note Cs, 3
	note Ds, 1
	rest 3
	volume_envelope 10, 7
	octave 2
	note Ds, 5
	volume_envelope 8, 7
	octave 4
	note Cs, 3
	note Ds, 1
	note Cs, 3
	note Fs, 1
	rest 3
	note F_, 1
	rest 3
	note Ds, 1
	note Cs, 3
	note Ds, 1
	note Cs, 3
	note Ds, 1
	rest 4
	volume_envelope 10, 7
	octave 2
	note Ds, 4
	volume_envelope 8, 7
	octave 4
	note Cs, 3
	note Ds, 1
	note Cs, 3
	note Fs, 1
	rest 3
	note F_, 1
	rest 3
	note Ds, 1
	volume_envelope 5, 7
	octave 2
	note A_, 16
	note A_, 16
	note A_, 16
	note A_, 16
	volume_envelope 4, 7
	note B_, 16
	note E_, 16
	octave 3
	note Cs, 16
	octave 2
	note B_, 16
	octave 3
	note F_, 8
	note G_, 8
	note C_, 16
	rest 16
	rest 16
	volume_envelope 6, 7
	note C_, 1
	note G_, 1
	volume_envelope 3, 7
	note G_, 1
	note F_, 1
	volume_envelope 6, 7
	octave 4
	note C_, 1
	octave 3
	note As, 1
	volume_envelope 3, 7
	note As, 1
	octave 4
	note C_, 1
	rest 1
	volume_envelope 6, 7
	note Cs, 1
	volume_envelope 3, 7
	note Cs, 1
	note C_, 1
	volume_envelope 6, 7
	note Ds, 1
	note Cs, 1
	volume_envelope 3, 7
	note Cs, 1
	note F_, 1
	volume_envelope 6, 7
	note C_, 1
	note G_, 1
	volume_envelope 3, 7
	note G_, 1
	note F_, 1
	volume_envelope 6, 7
	octave 5
	note C_, 1
	octave 4
	note As, 1
	volume_envelope 3, 7
	note As, 1
	octave 5
	note C_, 1
	rest 1
	volume_envelope 6, 7
	note Cs, 1
	volume_envelope 3, 7
	note Cs, 1
	note C_, 1
	volume_envelope 6, 7
	note Ds, 1
	note Cs, 1
	volume_envelope 3, 7
	note Cs, 1
	note F_, 1
	volume_envelope 6, 7
	octave 3
	note C_, 1
	note G_, 1
	volume_envelope 3, 7
	note G_, 1
	note F_, 1
	volume_envelope 6, 7
	octave 4
	note C_, 1
	octave 3
	note As, 1
	volume_envelope 3, 7
	note As, 1
	octave 4
	note C_, 1
	rest 1
	volume_envelope 6, 7
	note Cs, 1
	volume_envelope 3, 7
	note Cs, 1
	note C_, 1
	volume_envelope 6, 7
	note Ds, 1
	note Cs, 1
	volume_envelope 3, 7
	note Cs, 1
	note F_, 1
	volume_envelope 6, 7
	note C_, 1
	note G_, 1
	volume_envelope 3, 7
	note G_, 1
	note F_, 1
	volume_envelope 6, 7
	octave 5
	note C_, 1
	octave 4
	note As, 1
	volume_envelope 3, 7
	note As, 1
	octave 5
	note C_, 1
	rest 1
	volume_envelope 6, 7
	note Cs, 1
	volume_envelope 3, 7
	note Cs, 1
	note C_, 1
	volume_envelope 6, 7
	note Ds, 1
	note Cs, 1
	volume_envelope 3, 7
	note Cs, 1
	note F_, 1
	sound_loop 0, Music_DeoxysBattleGB_Ch2.loop
Music_DeoxysBattleGB_Ch3:
	note_type 12, 2, 0
	rest 16
	rest 16
	volume_envelope 1, 0
	octave 2
	note F_, 2
	note G_, 2
	note As, 6
	note Gs, 2
	note G_, 2
	note F_, 2
	note Ds, 2
	note F_, 2
	note As, 4
	note G_, 2
	note F_, 2
	note Ds, 2
	note G_, 2
	note F_, 8
	note G_, 8
	note C_, 4
	octave 3
	note C_, 1
	octave 2
	note C_, 2
	note As, 1
	note C_, 1
	note G_, 2
	note C_, 1
	note F_, 1
	note C_, 2
	note Ds, 1
	note C_, 1
	rest 2
	note C_, 1
	note C_, 1
	octave 3
	note C_, 2
	octave 2
	note As, 1
	note C_, 1
	rest 2
	note C_, 1
	note C_, 1
	octave 3
	note C_, 2
	octave 2
	note As, 1
	note C_, 1
	rest 2
	note C_, 1
	note C_, 1
	octave 3
	note C_, 2
	octave 2
	note As, 1
	note C_, 1
	octave 3
	note C_, 2
	octave 2
	note As, 1
	octave 3
	note Cs, 4
	octave 2
	note C_, 1
	rest 2
	note C_, 1
	note C_, 1
	octave 3
	note C_, 2
	octave 2
	note As, 1
	note C_, 1
	rest 2
	note C_, 1
	note C_, 1
	octave 3
	note C_, 2
	octave 2
	note As, 1
	note C_, 1
	rest 2
	note C_, 1
	note C_, 1
	octave 3
	note C_, 2
	octave 2
	note As, 1
	note C_, 1
	octave 3
	note C_, 2
	octave 2
	note As, 1
	octave 3
	note Cs, 4
Music_DeoxysBattleGB_Ch3.loop:
	volume_envelope 1, 0
	octave 2
	note C_, 1
	rest 2
	note C_, 1
	note C_, 1
	octave 3
	note C_, 2
	octave 2
	note As, 1
	note C_, 1
	rest 2
	note C_, 1
	note C_, 1
	octave 3
	note C_, 2
	octave 2
	note As, 1
	note C_, 1
	rest 2
	note C_, 1
	note C_, 1
	octave 3
	note C_, 2
	octave 2
	note As, 1
	note C_, 1
	octave 3
	note C_, 2
	octave 2
	note As, 1
	octave 3
	note Cs, 4
	octave 2
	note C_, 1
	rest 2
	note C_, 1
	note C_, 1
	octave 3
	note C_, 2
	octave 2
	note As, 1
	note C_, 1
	rest 2
	note C_, 1
	note C_, 1
	octave 3
	note C_, 2
	octave 2
	note As, 1
	note C_, 1
	rest 2
	note C_, 1
	note C_, 1
	octave 3
	note C_, 2
	octave 2
	note As, 1
	note C_, 1
	octave 3
	note C_, 2
	octave 2
	note As, 1
	octave 3
	note Cs, 4
	octave 2
	note C_, 1
	rest 2
	note C_, 1
	note C_, 1
	octave 3
	note C_, 2
	octave 2
	note As, 1
	note C_, 1
	rest 2
	note C_, 1
	note C_, 1
	octave 3
	note C_, 2
	octave 2
	note As, 1
	note C_, 1
	rest 2
	note C_, 1
	note C_, 1
	octave 3
	note C_, 2
	octave 2
	note As, 1
	note C_, 1
	octave 3
	note C_, 2
	octave 2
	note As, 1
	octave 3
	note Cs, 4
	octave 2
	note C_, 1
	rest 2
	note C_, 1
	note C_, 1
	octave 3
	note C_, 2
	octave 2
	note As, 1
	note C_, 1
	rest 2
	note C_, 1
	note C_, 1
	octave 3
	note C_, 2
	octave 2
	note As, 1
	note C_, 1
	rest 2
	note C_, 1
	note C_, 1
	octave 3
	note C_, 2
	octave 2
	note As, 1
	note C_, 1
	octave 3
	note C_, 2
	octave 2
	note As, 1
	octave 3
	note Cs, 4
	octave 2
	note C_, 1
	rest 2
	note C_, 1
	note C_, 1
	octave 3
	note C_, 2
	octave 2
	note As, 1
	note C_, 1
	rest 2
	note C_, 1
	note C_, 1
	octave 3
	note C_, 2
	octave 2
	note As, 1
	note C_, 1
	rest 2
	note C_, 1
	note C_, 1
	octave 3
	note C_, 2
	octave 2
	note As, 1
	note C_, 1
	octave 3
	note C_, 2
	octave 2
	note As, 1
	octave 3
	note Cs, 4
	octave 2
	note C_, 1
	rest 2
	note C_, 1
	note C_, 1
	octave 3
	note C_, 2
	octave 2
	note As, 1
	note C_, 1
	rest 2
	note C_, 1
	note C_, 1
	octave 3
	note C_, 2
	octave 2
	note As, 1
	note C_, 1
	rest 2
	note C_, 1
	note C_, 1
	octave 3
	note C_, 2
	octave 2
	note As, 1
	note C_, 1
	octave 3
	note C_, 2
	octave 2
	note As, 1
	octave 3
	note Cs, 4
	octave 2
	note Cs, 1
	rest 2
	note Cs, 1
	note Cs, 1
	octave 3
	note Cs, 2
	octave 2
	note B_, 1
	note Cs, 1
	rest 2
	note Cs, 1
	note Cs, 1
	octave 3
	note Cs, 2
	octave 2
	note B_, 1
	note Cs, 1
	rest 2
	note Cs, 1
	note Cs, 1
	octave 3
	note Cs, 2
	octave 2
	note B_, 1
	note Cs, 1
	octave 3
	note Cs, 2
	octave 2
	note B_, 1
	octave 3
	note D_, 4
	octave 2
	note Cs, 1
	rest 2
	note Cs, 1
	note Cs, 1
	octave 3
	note Cs, 2
	octave 2
	note B_, 1
	note Cs, 1
	rest 2
	note Cs, 1
	note Cs, 1
	octave 3
	note Cs, 2
	octave 2
	note B_, 1
	note Cs, 1
	rest 2
	note Cs, 1
	note Cs, 1
	octave 3
	note Cs, 2
	octave 2
	note B_, 1
	note Cs, 1
	octave 3
	note Cs, 2
	octave 2
	note B_, 1
	octave 3
	note D_, 4
	octave 2
	note Cs, 1
	rest 2
	note Cs, 1
	note Cs, 1
	octave 3
	note Cs, 2
	octave 2
	note B_, 1
	note Cs, 1
	rest 2
	note Cs, 1
	note Cs, 1
	octave 3
	note Cs, 2
	octave 2
	note B_, 1
	note Cs, 1
	rest 2
	note Cs, 1
	note Cs, 1
	octave 3
	note Cs, 2
	octave 2
	note B_, 1
	note Cs, 1
	octave 3
	note Cs, 2
	octave 2
	note B_, 1
	octave 3
	note D_, 4
	octave 2
	note Cs, 1
	rest 2
	note Cs, 1
	note Cs, 1
	octave 3
	note Cs, 2
	octave 2
	note B_, 1
	note Cs, 1
	rest 2
	note Cs, 1
	note Cs, 1
	octave 3
	note Cs, 2
	octave 2
	note B_, 1
	note Cs, 1
	octave 3
	note Cs, 2
	octave 2
	note B_, 1
	note Cs, 1
	octave 3
	note Cs, 2
	octave 2
	note B_, 1
	note Cs, 1
	octave 3
	note Fs, 2
	octave 2
	note Cs, 1
	octave 3
	note E_, 1
	octave 2
	note Cs, 2
	octave 3
	note D_, 1
	octave 1
	note B_, 1
	rest 2
	octave 2
	note Cs, 1
	octave 1
	note B_, 1
	rest 2
	octave 2
	note Cs, 1
	octave 1
	note B_, 1
	octave 2
	note Cs, 2
	note Fs, 1
	note Gs, 1
	note Fs, 2
	note Cs, 1
	octave 1
	note B_, 1
	rest 2
	octave 2
	note Cs, 1
	octave 1
	note B_, 1
	rest 2
	octave 2
	note E_, 1
	rest 3
	note Ds, 1
	rest 3
	note Cs, 1
	octave 1
	note B_, 1
	rest 2
	octave 2
	note Cs, 1
	octave 1
	note B_, 1
	rest 2
	octave 2
	note Cs, 1
	octave 1
	note B_, 1
	octave 2
	note Cs, 2
	note Fs, 1
	note Gs, 1
	note Fs, 2
	note Cs, 1
	octave 1
	note B_, 1
	rest 2
	octave 2
	note Cs, 1
	octave 1
	note B_, 1
	rest 2
	octave 2
	note E_, 1
	octave 1
	note B_, 1
	rest 2
	octave 2
	note Ds, 1
	octave 1
	note B_, 1
	rest 2
	octave 2
	note Cs, 1
	note Cs, 1
	rest 2
	note Ds, 1
	note Cs, 1
	rest 2
	note Ds, 1
	note Cs, 1
	note Ds, 2
	note Gs, 1
	note As, 1
	note Gs, 2
	note Ds, 1
	note Cs, 1
	rest 2
	note Ds, 1
	note Cs, 1
	rest 2
	note Fs, 1
	rest 3
	note F_, 1
	rest 3
	note Ds, 1
	note Cs, 1
	rest 2
	note Ds, 1
	note Cs, 1
	rest 2
	note Ds, 1
	note Cs, 1
	note Ds, 2
	note Gs, 1
	note As, 1
	note Gs, 2
	note Ds, 1
	note Cs, 1
	rest 2
	note Ds, 1
	note Cs, 1
	rest 2
	octave 1
	note As, 1
	rest 3
	note B_, 1
	octave 2
	note Cs, 3
	note Ds, 1
	rest 16
	rest 16
	rest 16
	rest 16
	octave 1
	note E_, 1
	rest 2
	note E_, 1
	note E_, 1
	octave 2
	note E_, 2
	note D_, 1
	octave 1
	note E_, 1
	rest 2
	note E_, 1
	note E_, 1
	octave 2
	note E_, 2
	note D_, 1
	octave 1
	note E_, 1
	rest 2
	note E_, 1
	note E_, 1
	octave 2
	note E_, 2
	note D_, 1
	octave 1
	note E_, 1
	rest 2
	note E_, 1
	note E_, 1
	octave 2
	note E_, 2
	note D_, 1
	octave 1
	note E_, 1
	rest 2
	note E_, 1
	note E_, 1
	octave 2
	note E_, 2
	note D_, 1
	octave 1
	note E_, 1
	rest 2
	note E_, 1
	note E_, 1
	octave 2
	note E_, 2
	note D_, 1
	octave 1
	note E_, 1
	rest 2
	note E_, 1
	note E_, 1
	octave 2
	note E_, 2
	note D_, 1
	octave 1
	note E_, 1
	rest 2
	note E_, 1
	note E_, 1
	octave 2
	note E_, 2
	note D_, 1
	note C_, 1
	rest 2
	note C_, 1
	note C_, 1
	octave 3
	note C_, 2
	octave 2
	note As, 1
	note C_, 1
	rest 2
	note C_, 1
	note C_, 1
	octave 3
	note C_, 2
	octave 2
	note As, 1
	note C_, 1
	rest 2
	note C_, 1
	note C_, 1
	octave 3
	note C_, 2
	octave 2
	note As, 1
	note C_, 1
	octave 3
	note C_, 2
	octave 2
	note As, 1
	octave 3
	note Cs, 4
	octave 2
	note C_, 1
	rest 2
	note C_, 1
	note C_, 1
	octave 3
	note C_, 2
	octave 2
	note As, 1
	note C_, 1
	rest 2
	note C_, 1
	note C_, 1
	octave 3
	note C_, 2
	octave 2
	note As, 1
	note C_, 1
	rest 2
	note C_, 1
	note C_, 1
	octave 3
	note C_, 2
	octave 2
	note As, 1
	note C_, 1
	octave 3
	note C_, 2
	octave 2
	note As, 1
	octave 3
	note Cs, 4
	octave 2
	note C_, 1
	rest 2
	note C_, 1
	note C_, 1
	octave 3
	note C_, 2
	octave 2
	note As, 1
	note C_, 1
	rest 2
	note C_, 1
	note C_, 1
	octave 3
	note C_, 2
	octave 2
	note As, 1
	note C_, 1
	rest 2
	note C_, 1
	note C_, 1
	octave 3
	note C_, 2
	octave 2
	note As, 1
	note C_, 1
	octave 3
	note C_, 2
	octave 2
	note As, 1
	octave 3
	note Cs, 4
	octave 2
	note C_, 1
	rest 2
	note C_, 1
	note C_, 1
	octave 3
	note C_, 2
	octave 2
	note As, 1
	note C_, 1
	rest 2
	note C_, 1
	note C_, 1
	octave 3
	note C_, 2
	octave 2
	note As, 1
	note C_, 1
	rest 2
	note C_, 1
	note C_, 1
	octave 3
	note C_, 2
	octave 2
	note As, 1
	note C_, 1
	octave 3
	note C_, 2
	octave 2
	note As, 1
	octave 3
	note Cs, 4
	sound_loop 0, Music_DeoxysBattleGB_Ch3.loop
Music_DeoxysBattleGB_Ch4:
	toggle_noise 3
	drum_speed 12
	rest 16
	rest 16
	rest 16
	rest 16
	rest 16
	rest 8
	drum_note 1, 1
	drum_note 1, 2
	drum_note 1, 1
	drum_note 1, 1
	drum_note 1, 2
	drum_note 1, 1
	drum_note 11, 1
	drum_note 7, 2
	drum_note 11, 1
	drum_note 3, 3
	drum_note 11, 1
	drum_note 11, 3
	drum_note 11, 1
	drum_note 3, 3
	drum_note 11, 1
	drum_note 11, 1
	drum_note 7, 2
	drum_note 11, 1
	drum_note 3, 3
	drum_note 11, 1
	drum_note 11, 1
	drum_note 3, 2
	drum_note 11, 1
	drum_note 3, 1
	drum_note 3, 2
	drum_note 3, 1
	drum_note 11, 1
	drum_note 7, 2
	drum_note 11, 1
	drum_note 3, 3
	drum_note 11, 1
	drum_note 11, 3
	drum_note 11, 1
	drum_note 3, 3
	drum_note 11, 1
	drum_note 11, 1
	drum_note 7, 2
	drum_note 11, 1
	drum_note 3, 3
	drum_note 11, 1
	drum_note 11, 1
	drum_note 3, 2
	drum_note 11, 1
	drum_note 3, 1
	drum_note 11, 2
	drum_note 3, 1
Music_DeoxysBattleGB_Ch4.loop:
	drum_note 11, 1
	drum_note 7, 2
	drum_note 11, 1
	drum_note 3, 3
	drum_note 11, 1
	drum_note 11, 3
	drum_note 11, 1
	drum_note 3, 3
	drum_note 11, 1
	drum_note 11, 1
	drum_note 7, 2
	drum_note 11, 1
	drum_note 3, 3
	drum_note 11, 1
	drum_note 11, 1
	drum_note 3, 2
	drum_note 11, 1
	drum_note 3, 1
	drum_note 3, 2
	drum_note 3, 1
	drum_note 11, 1
	drum_note 7, 2
	drum_note 11, 1
	drum_note 3, 3
	drum_note 11, 1
	drum_note 11, 3
	drum_note 11, 1
	drum_note 3, 3
	drum_note 11, 1
	drum_note 11, 1
	drum_note 7, 2
	drum_note 11, 1
	drum_note 3, 3
	drum_note 11, 1
	drum_note 11, 1
	drum_note 3, 2
	drum_note 3, 1
	drum_note 11, 1
	drum_note 3, 2
	drum_note 3, 1
	drum_note 11, 1
	drum_note 7, 2
	drum_note 11, 1
	drum_note 3, 3
	drum_note 11, 1
	drum_note 11, 3
	drum_note 11, 1
	drum_note 3, 3
	drum_note 11, 1
	drum_note 11, 1
	drum_note 7, 2
	drum_note 11, 1
	drum_note 3, 3
	drum_note 11, 1
	drum_note 11, 1
	drum_note 3, 2
	drum_note 11, 1
	drum_note 3, 1
	drum_note 3, 2
	drum_note 3, 1
	drum_note 11, 1
	drum_note 7, 2
	drum_note 11, 1
	drum_note 3, 3
	drum_note 11, 1
	drum_note 11, 3
	drum_note 11, 1
	drum_note 3, 3
	drum_note 11, 1
	drum_note 11, 1
	drum_note 7, 2
	drum_note 11, 1
	drum_note 3, 3
	drum_note 11, 1
	drum_note 11, 1
	drum_note 3, 2
	drum_note 11, 1
	drum_note 3, 1
	drum_note 11, 2
	drum_note 3, 1
	drum_note 11, 1
	drum_note 7, 2
	drum_note 11, 1
	drum_note 3, 3
	drum_note 11, 1
	drum_note 11, 3
	drum_note 11, 1
	drum_note 3, 3
	drum_note 11, 1
	drum_note 11, 1
	drum_note 7, 2
	drum_note 11, 1
	drum_note 3, 3
	drum_note 11, 1
	drum_note 11, 1
	drum_note 3, 2
	drum_note 11, 1
	drum_note 3, 1
	drum_note 3, 2
	drum_note 3, 1
	drum_note 11, 1
	drum_note 7, 2
	drum_note 11, 1
	drum_note 3, 3
	drum_note 11, 1
	drum_note 11, 3
	drum_note 11, 1
	drum_note 3, 3
	drum_note 11, 1
	drum_note 3, 1
	drum_note 7, 2
	drum_note 11, 1
	drum_note 3, 3
	drum_note 11, 1
	drum_note 3, 1
	drum_note 3, 2
	drum_note 11, 1
	drum_note 11, 1
	drum_note 3, 2
	drum_note 3, 1
	drum_note 11, 1
	drum_note 7, 2
	drum_note 11, 1
	drum_note 3, 3
	drum_note 11, 1
	drum_note 11, 3
	drum_note 11, 1
	drum_note 3, 3
	drum_note 11, 1
	drum_note 11, 1
	drum_note 7, 2
	drum_note 11, 1
	drum_note 3, 3
	drum_note 11, 1
	drum_note 11, 1
	drum_note 3, 2
	drum_note 11, 1
	drum_note 3, 1
	drum_note 3, 2
	drum_note 3, 1
	drum_note 11, 1
	drum_note 7, 2
	drum_note 11, 1
	drum_note 3, 3
	drum_note 11, 1
	drum_note 11, 3
	drum_note 11, 1
	drum_note 3, 3
	drum_note 11, 1
	drum_note 11, 1
	drum_note 7, 2
	drum_note 11, 1
	drum_note 3, 3
	drum_note 11, 1
	drum_note 11, 1
	drum_note 3, 2
	drum_note 11, 1
	drum_note 3, 1
	drum_note 11, 2
	drum_note 3, 1
	drum_note 11, 1
	drum_note 7, 2
	drum_note 11, 1
	drum_note 3, 3
	drum_note 11, 1
	drum_note 11, 3
	drum_note 11, 1
	drum_note 3, 3
	drum_note 11, 1
	drum_note 11, 1
	drum_note 7, 2
	drum_note 11, 1
	drum_note 3, 3
	drum_note 11, 1
	drum_note 11, 1
	drum_note 3, 2
	drum_note 11, 1
	drum_note 3, 1
	drum_note 3, 2
	drum_note 3, 1
	drum_note 11, 1
	drum_note 7, 2
	drum_note 11, 1
	drum_note 3, 3
	drum_note 11, 1
	drum_note 11, 3
	drum_note 11, 1
	drum_note 3, 3
	drum_note 11, 1
	drum_note 3, 1
	drum_note 3, 3
	drum_note 11, 3
	drum_note 3, 1
	drum_note 11, 1
	drum_note 3, 2
	drum_note 3, 1
	drum_note 3, 1
	drum_note 3, 2
	drum_note 3, 1
	drum_note 11, 1
	drum_note 7, 2
	drum_note 11, 1
	drum_note 3, 3
	drum_note 3, 1
	drum_note 11, 3
	drum_note 11, 1
	drum_note 3, 3
	drum_note 11, 1
	drum_note 11, 1
	drum_note 7, 2
	drum_note 11, 1
	drum_note 3, 3
	drum_note 11, 1
	drum_note 3, 1
	drum_note 11, 2
	drum_note 3, 1
	drum_note 11, 1
	drum_note 3, 2
	drum_note 3, 1
	drum_note 11, 1
	drum_note 7, 2
	drum_note 11, 1
	drum_note 3, 3
	drum_note 3, 1
	drum_note 11, 3
	drum_note 11, 1
	drum_note 3, 3
	drum_note 3, 1
	drum_note 11, 1
	drum_note 7, 2
	drum_note 11, 1
	drum_note 3, 3
	drum_note 11, 1
	drum_note 3, 1
	drum_note 3, 2
	drum_note 11, 1
	drum_note 3, 1
	drum_note 3, 2
	drum_note 3, 1
	drum_note 11, 1
	drum_note 7, 2
	drum_note 11, 1
	drum_note 3, 3
	drum_note 3, 1
	drum_note 11, 3
	drum_note 11, 1
	drum_note 3, 3
	drum_note 11, 1
	drum_note 11, 1
	drum_note 7, 2
	drum_note 11, 1
	drum_note 3, 3
	drum_note 11, 1
	drum_note 3, 1
	drum_note 11, 2
	drum_note 3, 1
	drum_note 11, 1
	drum_note 3, 2
	drum_note 3, 1
	drum_note 11, 1
	drum_note 7, 2
	drum_note 11, 1
	drum_note 3, 3
	drum_note 3, 1
	drum_note 11, 3
	drum_note 11, 1
	drum_note 3, 3
	drum_note 11, 1
	drum_note 11, 1
	drum_note 7, 2
	drum_note 11, 1
	drum_note 3, 1
	drum_note 3, 2
	drum_note 11, 1
	drum_note 3, 1
	drum_note 11, 2
	drum_note 11, 1
	drum_note 3, 1
	drum_note 3, 2
	drum_note 3, 1
	drum_note 7, 1
	drum_note 7, 3
	drum_note 3, 8
	drum_note 3, 4
	drum_note 7, 1
	drum_note 7, 3
	drum_note 3, 5
	drum_note 3, 3
	drum_note 3, 3
	drum_note 3, 1
	drum_note 7, 1
	drum_note 7, 3
	drum_note 3, 8
	drum_note 3, 4
	drum_note 7, 1
	drum_note 7, 3
	drum_note 3, 5
	drum_note 3, 3
	drum_note 3, 3
	drum_note 3, 1
	drum_note 11, 1
	drum_note 7, 2
	drum_note 11, 1
	drum_note 3, 3
	drum_note 11, 1
	drum_note 11, 3
	drum_note 11, 1
	drum_note 3, 3
	drum_note 11, 1
	drum_note 11, 1
	drum_note 7, 2
	drum_note 11, 1
	drum_note 3, 3
	drum_note 11, 1
	drum_note 11, 1
	drum_note 3, 2
	drum_note 11, 1
	drum_note 3, 3
	drum_note 3, 1
	drum_note 11, 1
	drum_note 7, 2
	drum_note 11, 1
	drum_note 3, 3
	drum_note 11, 1
	drum_note 11, 3
	drum_note 11, 1
	drum_note 3, 3
	drum_note 11, 1
	drum_note 11, 1
	drum_note 7, 2
	drum_note 11, 1
	drum_note 3, 3
	drum_note 11, 1
	drum_note 11, 1
	drum_note 3, 2
	drum_note 3, 1
	drum_note 11, 1
	drum_note 3, 2
	drum_note 3, 1
	drum_note 11, 1
	drum_note 7, 2
	drum_note 11, 1
	drum_note 3, 3
	drum_note 11, 1
	drum_note 11, 3
	drum_note 11, 1
	drum_note 3, 3
	drum_note 11, 1
	drum_note 11, 1
	drum_note 7, 2
	drum_note 11, 1
	drum_note 3, 3
	drum_note 11, 1
	drum_note 11, 1
	drum_note 3, 2
	drum_note 11, 1
	drum_note 3, 1
	drum_note 3, 2
	drum_note 3, 1
	drum_note 11, 1
	drum_note 7, 2
	drum_note 11, 1
	drum_note 3, 3
	drum_note 11, 1
	drum_note 11, 3
	drum_note 11, 1
	drum_note 3, 3
	drum_note 11, 1
	drum_note 11, 1
	drum_note 7, 2
	drum_note 11, 1
	drum_note 3, 3
	drum_note 11, 1
	drum_note 11, 1
	drum_note 3, 2
	drum_note 11, 1
	drum_note 3, 1
	drum_note 11, 2
	drum_note 3, 1
	drum_note 11, 1
	drum_note 7, 2
	drum_note 11, 1
	drum_note 3, 3
	drum_note 11, 1
	drum_note 11, 3
	drum_note 11, 1
	drum_note 3, 3
	drum_note 11, 1
	drum_note 11, 1
	drum_note 7, 2
	drum_note 11, 1
	drum_note 3, 3
	drum_note 11, 1
	drum_note 11, 1
	drum_note 3, 2
	drum_note 11, 1
	drum_note 3, 1
	drum_note 3, 2
	drum_note 3, 1
	drum_note 11, 1
	drum_note 7, 2
	drum_note 11, 1
	drum_note 3, 3
	drum_note 11, 1
	drum_note 11, 3
	drum_note 11, 1
	drum_note 3, 3
	drum_note 11, 1
	drum_note 11, 1
	drum_note 7, 2
	drum_note 11, 1
	drum_note 3, 3
	drum_note 11, 1
	drum_note 11, 1
	drum_note 3, 2
	drum_note 3, 1
	drum_note 11, 1
	drum_note 3, 2
	drum_note 3, 1
	sound_loop 0, Music_DeoxysBattleGB_Ch4.loop

@ GBS entry points: switch the m4a track to GBS, then jump to the channel data.
gbs_Music_DeoxysBattleGB_Ch1:
	gbs_switch 0
	sound_jump Music_DeoxysBattleGB_Ch1
gbs_Music_DeoxysBattleGB_Ch2:
	gbs_switch 1
	sound_jump Music_DeoxysBattleGB_Ch2
gbs_Music_DeoxysBattleGB_Ch3:
	gbs_switch 2
	sound_jump Music_DeoxysBattleGB_Ch3
gbs_Music_DeoxysBattleGB_Ch4:
	gbs_switch 3
	sound_jump Music_DeoxysBattleGB_Ch4

	.align 2
gbs_Music_DeoxysBattleGB:
	channel_count 4
	channel 1, Music_DeoxysBattleGB_Ch1
	channel 2, Music_DeoxysBattleGB_Ch2
	channel 3, Music_DeoxysBattleGB_Ch3
	channel 4, Music_DeoxysBattleGB_Ch4
