@ Interaction with the follower Pokemon (HGSS style).
@ Ported from aarant's pokeemerald followers; the message is chosen in src/follower_helper.c

	@ Shows an emotion bubble (FOLLOWER_EMOTION_*) above an object event
	.macro emote localId:req, emotion:req
	callfunc ScrFunc_FollowerEmote
	.byte \localId
	.byte \emotion
	.endm

EventScript_Follower::
	lock
	textcolor NPC_TEXT_COLOR_MON
	special GetFollowerMonInfo
	playmoncry VAR_RESULT, CRY_MODE_NORMAL
	callfunc ScrFunc_GetFollowerAction
EventScript_FollowerEnd::
	waitfieldeffect FLDEFF_EMOTE
	waitmoncry
	release
	end

EventScript_FollowerLovesYou::
	faceplayer
	emote OBJ_EVENT_ID_FOLLOWER, 6 @ FOLLOWER_EMOTION_LOVE
	waitfieldeffect FLDEFF_EMOTE
	msgbox Text_FollowerLovesYou, MSGBOX_DEFAULT
	return

@ The message is loaded into the script context by ScrFunc_GetFollowerAction
EventScript_FollowerGeneric::
	faceplayer
EventScript_FollowerGenericSkipFace::
	waitfieldeffect FLDEFF_EMOTE
	message 0x0
	waitmessage
	waitbuttonpress
	return

Text_FollowerLovesYou:
.ifdef SPANISH
	.string "¡{STR_VAR_1} te mira con\n"
	.string "adoración!$"
.else
	.string "{STR_VAR_1} is regarding you with\n"
	.string "adoration!$"
.endif

@ Reactions

EventScript_FollowerIsShivering::
	faceplayer
	call_if_eq VAR_FACING, DIR_NORTH, Follower_ShiverVertical
	call_if_eq VAR_FACING, DIR_SOUTH, Follower_ShiverVertical
	call_if_eq VAR_FACING, DIR_WEST, Follower_ShiverHorizontal
	call_if_eq VAR_FACING, DIR_EAST, Follower_ShiverHorizontal
	goto EventScript_FollowerGeneric

Follower_ShiverVertical:
	applymovement OBJ_EVENT_ID_FOLLOWER, Follower_Movement_ShiverVertical
	waitmovement OBJ_EVENT_ID_FOLLOWER
	return

Follower_ShiverHorizontal:
	applymovement OBJ_EVENT_ID_FOLLOWER, Follower_Movement_ShiverHorizontal
	waitmovement OBJ_EVENT_ID_FOLLOWER
	return

EventScript_FollowerNostalgia::
	applymovement OBJ_EVENT_ID_FOLLOWER, Follower_Movement_Nostalgia
	waitmovement OBJ_EVENT_ID_FOLLOWER
	goto EventScript_FollowerGeneric

EventScript_FollowerHopping::
	faceplayer
	applymovement OBJ_EVENT_ID_FOLLOWER, Follower_Movement_Skipping
	waitmovement OBJ_EVENT_ID_FOLLOWER
	goto EventScript_FollowerGeneric

EventScript_FollowerJumpOnPlayer::
	faceplayer
	call_if_eq VAR_FACING, DIR_NORTH, Follower_JumpOnSouth
	call_if_eq VAR_FACING, DIR_SOUTH, Follower_JumpOnNorth
	call_if_eq VAR_FACING, DIR_WEST, Follower_JumpOnEast
	call_if_eq VAR_FACING, DIR_EAST, Follower_JumpOnWest
	goto EventScript_FollowerGeneric

Follower_JumpOnNorth:
	applymovement OBJ_EVENT_ID_FOLLOWER, Follower_Movement_JumpOnPlayerNorth
	waitmovement OBJ_EVENT_ID_FOLLOWER
	return

Follower_JumpOnSouth:
	applymovement OBJ_EVENT_ID_FOLLOWER, Follower_Movement_JumpOnPlayerSouth
	waitmovement OBJ_EVENT_ID_FOLLOWER
	return

Follower_JumpOnEast:
	applymovement OBJ_EVENT_ID_FOLLOWER, Follower_Movement_JumpOnPlayerEast
	waitmovement OBJ_EVENT_ID_FOLLOWER
	return

Follower_JumpOnWest:
	applymovement OBJ_EVENT_ID_FOLLOWER, Follower_Movement_JumpOnPlayerWest
	waitmovement OBJ_EVENT_ID_FOLLOWER
	return

EventScript_FollowerCuddling::
	faceplayer
	call_if_eq VAR_FACING, DIR_NORTH, Follower_CuddleSouth
	call_if_eq VAR_FACING, DIR_SOUTH, Follower_CuddleNorth
	call_if_eq VAR_FACING, DIR_WEST, Follower_CuddleEast
	call_if_eq VAR_FACING, DIR_EAST, Follower_CuddleWest
	goto EventScript_FollowerGeneric

Follower_CuddleNorth:
	applymovement OBJ_EVENT_ID_FOLLOWER, Follower_Movement_CuddlingNorth
	waitmovement OBJ_EVENT_ID_FOLLOWER
	return

Follower_CuddleSouth:
	applymovement OBJ_EVENT_ID_FOLLOWER, Follower_Movement_CuddlingSouth
	waitmovement OBJ_EVENT_ID_FOLLOWER
	return

Follower_CuddleEast:
	applymovement OBJ_EVENT_ID_FOLLOWER, Follower_Movement_CuddlingEast
	waitmovement OBJ_EVENT_ID_FOLLOWER
	return

Follower_CuddleWest:
	applymovement OBJ_EVENT_ID_FOLLOWER, Follower_Movement_CuddlingWest
	waitmovement OBJ_EVENT_ID_FOLLOWER
	return

EventScript_FollowerShiverCuddling::
	faceplayer
	call_if_eq VAR_FACING, DIR_NORTH, Follower_ShiverCuddleSouth
	call_if_eq VAR_FACING, DIR_SOUTH, Follower_ShiverCuddleNorth
	call_if_eq VAR_FACING, DIR_WEST, Follower_ShiverCuddleEast
	call_if_eq VAR_FACING, DIR_EAST, Follower_ShiverCuddleWest
	goto EventScript_FollowerGeneric

Follower_ShiverCuddleNorth:
	call Follower_ShiverVertical
	call Follower_CuddleNorth
	return

Follower_ShiverCuddleSouth:
	call Follower_ShiverVertical
	call Follower_CuddleSouth
	return

Follower_ShiverCuddleEast:
	call Follower_ShiverHorizontal
	call Follower_CuddleEast
	return

Follower_ShiverCuddleWest:
	call Follower_ShiverHorizontal
	call Follower_CuddleWest
	return

EventScript_FollowerGetCloser::
	faceplayer
	call_if_eq VAR_FACING, DIR_NORTH, Follower_GetCloserSouth
	call_if_eq VAR_FACING, DIR_SOUTH, Follower_GetCloserNorth
	call_if_eq VAR_FACING, DIR_WEST, Follower_GetCloserEast
	call_if_eq VAR_FACING, DIR_EAST, Follower_GetCloserWest
	goto EventScript_FollowerGeneric

Follower_GetCloserNorth:
	applymovement OBJ_EVENT_ID_FOLLOWER, Follower_Movement_GetCloserNorth
	waitmovement OBJ_EVENT_ID_FOLLOWER
	return

Follower_GetCloserSouth:
	applymovement OBJ_EVENT_ID_FOLLOWER, Follower_Movement_GetCloserSouth
	waitmovement OBJ_EVENT_ID_FOLLOWER
	return

Follower_GetCloserEast:
	applymovement OBJ_EVENT_ID_FOLLOWER, Follower_Movement_GetCloserEast
	waitmovement OBJ_EVENT_ID_FOLLOWER
	return

Follower_GetCloserWest:
	applymovement OBJ_EVENT_ID_FOLLOWER, Follower_Movement_GetCloserWest
	waitmovement OBJ_EVENT_ID_FOLLOWER
	return

EventScript_FollowerPokingPlayer::
	faceplayer
	call_if_eq VAR_FACING, DIR_NORTH, Follower_PokeSouth
	call_if_eq VAR_FACING, DIR_SOUTH, Follower_PokeNorth
	call_if_eq VAR_FACING, DIR_WEST, Follower_PokeEast
	call_if_eq VAR_FACING, DIR_EAST, Follower_PokeWest
	goto EventScript_FollowerGeneric

Follower_PokeNorth:
	applymovement OBJ_EVENT_ID_FOLLOWER, Follower_Movement_PokeNorth
	waitmovement OBJ_EVENT_ID_FOLLOWER
	return

Follower_PokeSouth:
	applymovement OBJ_EVENT_ID_FOLLOWER, Follower_Movement_PokeSouth
	waitmovement OBJ_EVENT_ID_FOLLOWER
	return

Follower_PokeEast:
	applymovement OBJ_EVENT_ID_FOLLOWER, Follower_Movement_PokeEast
	waitmovement OBJ_EVENT_ID_FOLLOWER
	return

Follower_PokeWest:
	applymovement OBJ_EVENT_ID_FOLLOWER, Follower_Movement_PokeWest
	waitmovement OBJ_EVENT_ID_FOLLOWER
	return

EventScript_FollowerLookAround::
	applymovement OBJ_EVENT_ID_FOLLOWER, Follower_Movement_LookAround
	waitmovement OBJ_EVENT_ID_FOLLOWER
	goto EventScript_FollowerGeneric

EventScript_FollowerLookAway::
	applymovement OBJ_EVENT_ID_FOLLOWER, Follower_Movement_LookAway
	waitmovement OBJ_EVENT_ID_FOLLOWER
	goto EventScript_FollowerGenericSkipFace

EventScript_FollowerLookAwayBark::
	applymovement OBJ_EVENT_ID_FOLLOWER, Follower_Movement_LookAwayBark
	waitmovement OBJ_EVENT_ID_FOLLOWER
	goto EventScript_FollowerGenericSkipFace

EventScript_FollowerLookAwayPoke::
	applymovement OBJ_EVENT_ID_FOLLOWER, Follower_Movement_LookAwayPokeGround
	waitmovement OBJ_EVENT_ID_FOLLOWER
	goto EventScript_FollowerGenericSkipFace

EventScript_FollowerPokeGround::
	faceplayer
	applymovement OBJ_EVENT_ID_FOLLOWER, Follower_Movement_PokeGround
	waitmovement OBJ_EVENT_ID_FOLLOWER
	goto EventScript_FollowerGeneric

EventScript_FollowerStartled::
	applymovement OBJ_EVENT_ID_FOLLOWER, Follower_Movement_Startled
	waitmovement OBJ_EVENT_ID_FOLLOWER
	goto EventScript_FollowerGenericSkipFace

EventScript_FollowerFastHopping::
	applymovement OBJ_EVENT_ID_FOLLOWER, Follower_Movement_HopFast
	waitmovement OBJ_EVENT_ID_FOLLOWER
	goto EventScript_FollowerGenericSkipFace

EventScript_FollowerDizzy::
	applymovement OBJ_EVENT_ID_FOLLOWER, Follower_Movement_Dizzy
	waitmovement OBJ_EVENT_ID_FOLLOWER
	goto EventScript_FollowerGenericSkipFace

EventScript_FollowerLookAroundScared::
	applymovement OBJ_EVENT_ID_FOLLOWER, Follower_Movement_LookAroundScared
	waitmovement OBJ_EVENT_ID_FOLLOWER
	goto EventScript_FollowerGeneric

EventScript_FollowerDance::
	faceplayer
	applymovement OBJ_EVENT_ID_FOLLOWER, Follower_Movement_Dance
	waitmovement OBJ_EVENT_ID_FOLLOWER
	goto EventScript_FollowerGenericSkipFace

EventScript_FollowerFaceUp::
	applymovement OBJ_EVENT_ID_FOLLOWER, Follower_Movement_FaceUp
	waitmovement OBJ_EVENT_ID_FOLLOWER
	goto EventScript_FollowerGenericSkipFace

@ Faces the direction in VAR_RESULT (set by a MSG_COND_NEAR_MB condition)
EventScript_FollowerFaceResult::
	switch VAR_RESULT
	case DIR_SOUTH, EventScript_FollowerFaceDown
	case DIR_NORTH, EventScript_FollowerFaceUp
	case DIR_WEST, EventScript_FollowerFaceLeft
	case DIR_EAST, EventScript_FollowerFaceRight
	goto EventScript_FollowerGeneric

EventScript_FollowerFaceDown:
	applymovement OBJ_EVENT_ID_FOLLOWER, Follower_Movement_FaceDown
	waitmovement OBJ_EVENT_ID_FOLLOWER
	goto EventScript_FollowerGenericSkipFace

EventScript_FollowerFaceLeft:
	applymovement OBJ_EVENT_ID_FOLLOWER, Follower_Movement_FaceLeft
	waitmovement OBJ_EVENT_ID_FOLLOWER
	goto EventScript_FollowerGenericSkipFace

EventScript_FollowerFaceRight:
	applymovement OBJ_EVENT_ID_FOLLOWER, Follower_Movement_FaceRight
	waitmovement OBJ_EVENT_ID_FOLLOWER
	goto EventScript_FollowerGenericSkipFace

@ Movements

Follower_Movement_FaceUp:
	face_up
	step_end

Follower_Movement_FaceDown:
	face_down
	step_end

Follower_Movement_FaceLeft:
	face_left
	step_end

Follower_Movement_FaceRight:
	face_right
	step_end

Follower_Movement_ShiverVertical:
	lock_facing_direction
	slide_left
	slide_right
	slide_right
	slide_left
	unlock_facing_direction
	step_end

Follower_Movement_ShiverHorizontal:
	lock_facing_direction
	slide_up
	slide_down
	slide_down
	slide_up
	unlock_facing_direction
	step_end

Follower_Movement_Nostalgia:
	face_away_player
	lock_facing_direction
	jump_in_place_down
	jump_in_place_down
	jump_in_place_down
	unlock_facing_direction
	face_player
	lock_facing_direction
	jump_in_place_down
	unlock_facing_direction
	step_end

Follower_Movement_Skipping:
	lock_facing_direction
	jump_in_place_down
	delay_4
	jump_in_place_down
	unlock_facing_direction
	step_end

Follower_Movement_JumpOnPlayerNorth:
	jump_up
	delay_4
	lock_facing_direction
	walk_fast_down
	unlock_facing_direction
	step_end

Follower_Movement_JumpOnPlayerSouth:
	jump_down
	delay_4
	lock_facing_direction
	walk_fast_up
	unlock_facing_direction
	step_end

Follower_Movement_JumpOnPlayerEast:
	jump_right
	delay_4
	lock_facing_direction
	walk_fast_left
	unlock_facing_direction
	step_end

Follower_Movement_JumpOnPlayerWest:
	jump_left
	delay_4
	lock_facing_direction
	walk_fast_right
	unlock_facing_direction
	step_end

Follower_Movement_CuddlingNorth:
	face_left
	lock_facing_direction
	walk_up
	walk_in_place_left
	walk_in_place_left
	unlock_facing_direction
	walk_down
	face_player
	step_end

Follower_Movement_CuddlingSouth:
	face_right
	lock_facing_direction
	walk_down
	walk_in_place_right
	walk_in_place_right
	unlock_facing_direction
	walk_up
	face_player
	step_end

Follower_Movement_CuddlingEast:
	face_down
	lock_facing_direction
	walk_right
	walk_in_place_down
	walk_in_place_down
	unlock_facing_direction
	walk_left
	face_player
	step_end

Follower_Movement_CuddlingWest:
	face_down
	lock_facing_direction
	walk_left
	walk_in_place_down
	walk_in_place_down
	unlock_facing_direction
	walk_right
	face_player
	step_end

Follower_Movement_GetCloserNorth:
	walk_up
	delay_16
	lock_facing_direction
	walk_down
	unlock_facing_direction
	step_end

Follower_Movement_GetCloserSouth:
	walk_down
	delay_16
	lock_facing_direction
	walk_up
	unlock_facing_direction
	step_end

Follower_Movement_GetCloserEast:
	walk_right
	delay_16
	lock_facing_direction
	walk_left
	unlock_facing_direction
	step_end

Follower_Movement_GetCloserWest:
	walk_left
	delay_16
	lock_facing_direction
	walk_right
	unlock_facing_direction
	step_end

Follower_Movement_PokeNorth:
	walk_faster_up
	delay_8
	lock_facing_direction
	walk_faster_down
	delay_4
	walk_faster_up
	delay_4
	walk_faster_down
	unlock_facing_direction
	step_end

Follower_Movement_PokeSouth:
	walk_faster_down
	delay_8
	lock_facing_direction
	walk_faster_up
	delay_4
	walk_faster_down
	delay_4
	walk_faster_up
	unlock_facing_direction
	step_end

Follower_Movement_PokeEast:
	walk_faster_right
	delay_8
	lock_facing_direction
	walk_faster_left
	delay_4
	walk_faster_right
	delay_4
	walk_faster_left
	unlock_facing_direction
	step_end

Follower_Movement_PokeWest:
	walk_faster_left
	delay_8
	lock_facing_direction
	walk_faster_right
	delay_4
	walk_faster_left
	delay_4
	walk_faster_right
	unlock_facing_direction
	step_end

Follower_Movement_LookAround:
	face_away_player
	delay_16
	delay_16
	face_left
	delay_16
	delay_16
	face_up
	delay_16
	delay_16
	face_down
	delay_16
	delay_16
	step_end

Follower_Movement_LookAway:
	face_away_player
	delay_16
	delay_16
	step_end

Follower_Movement_LookAwayBark:
	face_away_player
	lock_facing_direction
	jump_in_place_down
	jump_in_place_down
	unlock_facing_direction
	step_end

Follower_Movement_LookAwayPokeGround:
	face_away_player
	lock_facing_direction
	walk_in_place_down
	walk_in_place_down
	walk_in_place_down
	unlock_facing_direction
	step_end

Follower_Movement_PokeGround:
	lock_facing_direction
	walk_in_place_down
	walk_in_place_down
	walk_in_place_down
	unlock_facing_direction
	step_end

Follower_Movement_Startled:
	face_away_player
	lock_facing_direction
	jump_in_place_down
	unlock_facing_direction
	face_player
	step_end

Follower_Movement_HopFast:
	jump_in_place_up
	jump_in_place_down
	jump_in_place_left
	jump_in_place_right
	face_player
	step_end

Follower_Movement_Dizzy:
	walk_in_place_left
	walk_in_place_fast_right
	walk_in_place_slow_up
	walk_in_place_fast_down
	delay_4
	face_away_player
	step_end

Follower_Movement_LookAroundScared:
	face_up
	delay_16
	face_down
	delay_16
	face_left
	delay_16
	face_right
	delay_16
	face_up
	delay_16
	face_down
	delay_16
	face_left
	delay_16
	face_right
	delay_16
	face_player
	step_end

Follower_Movement_Dance:
	lock_facing_direction
	jump_in_place_up
	unlock_facing_direction
	walk_in_place_fast_up
	walk_in_place_fast_left
	walk_in_place_fast_down
	walk_in_place_fast_right
	walk_in_place_fast_up
	walk_in_place_fast_left
	walk_in_place_fast_down
	walk_in_place_fast_right
	jump_in_place_up
	jump_in_place_down
	jump_in_place_up
	face_player
	step_end
