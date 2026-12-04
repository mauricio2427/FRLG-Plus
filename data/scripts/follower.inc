@ Interaction with the follower Pokemon (placeholder until phase 3 adds HGSS-style messages)
EventScript_Follower::
	lock
	faceplayer
	special GetFollowerMonInfo
	playmoncry VAR_RESULT, CRY_MODE_NORMAL
	msgbox Text_FollowerHappy, MSGBOX_DEFAULT
	waitmoncry
	release
	end

Text_FollowerHappy:
	.string "{STR_VAR_1} seems happy to be\n"
	.string "with you!$"
