Underwater_MarineCave_MapScripts::
	map_script MAP_SCRIPT_ON_RESUME, Underwater_MarineCave_OnResume
	map_script MAP_SCRIPT_ON_TRANSITION, Underwater_MarineCave_OnTransition
	.byte 0

Underwater_MarineCave_OnTransition:
	end

Underwater_MarineCave_OnResume:
	end

MeetMildrem::
	applymovement 1, Mildremnotices
	waitmovement 1
	msgbox MeetMildrem_Text_0
	closemessage
	applymovement OBJ_EVENT_ID_PLAYER, Mildremlistens
	waitmovement OBJ_EVENT_ID_PLAYER
	msgbox MeetMildrem_Text_1
	closemessage
	applymovement 1, Mildremleaves
	waitmovement 1
	removeobject 1
	setflag FLAG_DECLINED_BIKE
	setvar VAR_UNUSED_0x408B, 1
	release
	end


Underwater_MarineCave_EventScript_MeetMildrem1::
	lock
	applymovement OBJ_EVENT_ID_PLAYER, playermovetopos1
	waitmovement OBJ_EVENT_ID_PLAYER
	call MeetMildrem
	return


Underwater_MarineCave_EventScript_MeetMildrem2::
	lock
	applymovement OBJ_EVENT_ID_PLAYER, playermovetopos2
	waitmovement OBJ_EVENT_ID_PLAYER
	call MeetMildrem
	return


Underwater_MarineCave_EventScript_AntidoteBall::
	finditem ITEM_ANTIDOTE, 1
	return


Underwater_MarineCave_EventScript_BigRootBall::
	finditem ITEM_BIG_ROOT, 1
	return


Underwater_MarineCave_EventScript_TrainerDavis::
	trainerbattle_single TRAINER_DAVIS, davisintro, davisoutro
	msgbox Underwater_MarineCave_EventScript_TrainerDavis_Text_0, MSGBOX_AUTOCLOSE
	waitmessage
	end


Underwater_MarineCave_EventScript_TrainerJerry::
	trainerbattle_single TRAINER_JERRY_1, jerryintro, jerryoutro
	msgbox Underwater_MarineCave_EventScript_TrainerJerry_Text_0, MSGBOX_AUTOCLOSE
	waitmessage
	end


Underwater_MarineCave_EventScript_TrainerRick::
	trainerbattle_single TRAINER_RICK, rickintro, rickoutro
	msgbox Underwater_MarineCave_EventScript_TrainerRick_Text_0, MSGBOX_AUTOCLOSE
	waitmessage
	end


playermovetopos1:
	walk_right
	step_end

playermovetopos2:
	walk_right
	walk_up
	face_right
	step_end

Mildremnotices:
	delay_16
	EMOTE_EXCLAMATION_MARK
	face_left
	delay_8
	walk_left
	walk_left
	walk_left
	step_end

Mildremlistens:
	emote_question_mark
	delay_16
	step_end

Mildremleaves:
	walk_down
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	step_end

MeetMildrem_Text_0:
	.string "???: Come to relax in the peaceful\n"
	.string "forest scenery too?$"

MeetMildrem_Text_1:
	.string "???: Haha! You're looking for the\n"
	.string "Edgewood Gym Leader? That'd be me, and\l"
	.string "the name's Mildrem. Nice to meet you...\l"
	.string "{PLAYER}. I'll be heading back to the\l"
	.string "gym now and sorry for stepping out, I\l"
	.string "just love the quiet forest. I look\l"
	.string "forward to battling soon!$"

Underwater_MarineCave_EventScript_TrainerDavis_Text_0:
	.string "This forest holds a ton of different\n"
	.string "Bug Pokemon.$"

Underwater_MarineCave_EventScript_TrainerJerry_Text_0:
	.string "When I'm done with this project, I'll\n"
	.string "have to make my way back to the city.$"

Underwater_MarineCave_EventScript_TrainerRick_Text_0:
	.string "There are more ways to store Bug\n"
	.string "Pokemon than in Pokeballs.$"

davisintro::
	.string "I think more people should accept Bug\n"
	.string "Pokemon, and I'm here to show you why!$"

davisoutro::
	.string "Well, I still think they're cool...$"

jerryintro::
	.string "I'm supposed to be doing a school\n"
	.string "project, but battling is so much more\l"
	.string "fun!$"

jerryoutro::
	.string "Back to work I guess.$"

rickintro::
	.string "Have you ever felt the tiny little bug\n"
	.string "legs on yourself?$"

rickoutro::
	.string "My Pokemon were never trained for\n"
	.string "battle.$"
