	.include "asm/macros/asm.inc"
	.include "asm/macros/gbs.inc"

@ Converted from pret/pokered audio/sfx/slots_reward.asm

	.section .rodata
	.global gbs_SFX_Slots_Reward

SFX_Slots_Reward_Ch5:
	duty_cycle 2
	square_note 2, 15, 1, 1792
	square_note 8, 8, 1, 2016
	sound_ret


@ GBS entry points: switch the m4a track to GBS, then jump to the channel data.
gbs_SFX_Slots_Reward_Ch5:
	gbs_switch 4
	sound_jump SFX_Slots_Reward_Ch5

	.align 2
gbs_SFX_Slots_Reward:
	channel_count 1, 5
	channel 5, SFX_Slots_Reward_Ch5
