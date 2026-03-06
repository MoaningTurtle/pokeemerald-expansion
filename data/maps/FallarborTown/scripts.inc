FallarborTown_MapScripts::
	.byte 0

FallarborTown_EventScript_Nerd::
	lock
	faceplayer
	msgbox FallarborTown_EventScript_Nerd_Text_0
	release
	end


FallarborTown_EventScript_SilkLady::
	lock
	faceplayer
	goto_if_set FLAG_BIRCH_AIDE_MET, FallarborTown_EventScript_SilkLady_2
	msgbox FallarborTown_EventScript_SilkLady_Text_1
	giveitem ITEM_SILK_SCARF, 1
	setflag FLAG_BIRCH_AIDE_MET
FallarborTown_EventScript_SilkLady_1:
	release
	end

FallarborTown_EventScript_SilkLady_2:
	msgbox FallarborTown_EventScript_SilkLady_Text_0
	goto FallarborTown_EventScript_SilkLady_1


FallarborTown_EventScript_CoolGuy::
	lock
	faceplayer
	msgbox FallarborTown_EventScript_CoolGuy_Text_0
	release
	end


FallarborTown_EventScript_OldMan::
	lock
	faceplayer
	msgbox FallarborTown_EventScript_OldMan_Text_0
	release
	end


FallarborTown_EventScript_WalkingLady::
	lock
	faceplayer
	msgbox FallarborTown_EventScript_WalkingLady_Text_0
	release
	end


FallarborTown_EventScript_OldRodMan::
	lock
	faceplayer
	goto_if_set FLAG_RECEIVED_OLD_ROD, FallarborTown_EventScript_OldRodMan_2
	msgbox FallarborTown_EventScript_OldRodMan_Text_1, MSGBOX_YESNO
	compare VAR_RESULT, YES
	goto_if_eq FallarborTown_EventScript_OldRodMan_5
	msgbox FallarborTown_EventScript_OldRodMan_Text_4
FallarborTown_EventScript_OldRodMan_1:
	turnobject 7, 2
	release
	end

FallarborTown_EventScript_OldRodMan_2:
	msgbox FallarborTown_EventScript_OldRodMan_Text_0
	goto FallarborTown_EventScript_OldRodMan_1

FallarborTown_EventScript_OldRodMan_5:
	msgbox FallarborTown_EventScript_OldRodMan_Text_2
	giveitem ITEM_OLD_ROD, 1
	setflag FLAG_RECEIVED_OLD_ROD
	msgbox FallarborTown_EventScript_OldRodMan_Text_3
	goto FallarborTown_EventScript_OldRodMan_1


FallarborTown_EventScript_TownSign::
	msgbox FallarborTown_EventScript_TownSign_Text_0, MSGBOX_SIGN
	return


FallarborTown_EventScript_MoveRelearnerSign::
	msgbox FallarborTown_EventScript_MoveRelearnerSign_Text_0, MSGBOX_SIGN
	return


FallarborTown_EventScript_SweetAppleItemBall::
	finditem ITEM_SWEET_APPLE, 1
	return


FallarborTown_EventScript_TMItemBall::
	finditem ITEM_TM11, 1
	return


FallarborTown_EventScript_HPUPBall::
	finditem ITEM_HP_UP, 1
	return


FallarborTown_EventScript_Nerd_Text_0:
	.string "This is horrible! I dropped my last few\n"
	.string "grams into the pond...$"

FallarborTown_EventScript_SilkLady_Text_0:
	.string "Your face looks rather... normal, so that\n"
	.string "scarf could help you.$"

FallarborTown_EventScript_SilkLady_Text_1:
	.string "You certainly seem like the type who'd\n"
	.string "enjoy a nice silky scarf. Here, take\l"
	.string "this one!$"

FallarborTown_EventScript_CoolGuy_Text_0:
	.string "Mildrem is a master of grass type\n"
	.string "Pokemon. She's a good trainer so I\l"
	.string "would prepare yourself if you plan on\l"
	.string "challenging her.$"

FallarborTown_EventScript_OldMan_Text_0:
	.string "I've come from Newton Falls to check\n"
	.string "out the forest wildlife around here.\l"
	.string "Such a vast amount of diversity here in\l"
	.string "Trawno.$"

FallarborTown_EventScript_WalkingLady_Text_0:
	.string "My husband is a master of Pokemon\n"
	.string "moves, but he doesn't seem interested\l"
	.string "in learning any of my moves.$"

FallarborTown_EventScript_OldRodMan_Text_0:
	.string "Gotta love the ol' art of fishin'.$"

FallarborTown_EventScript_OldRodMan_Text_1:
	.string "Woah bro! I see you checking out my new\n"
	.string "rod! Nice, huh? Bet you'd like one\l"
	.string "yourself, huh?$"

FallarborTown_EventScript_OldRodMan_Text_2:
	.string "Well I don't exactly have an extra one\n"
	.string "of these to give you, but how about you\l"
	.string "take my old rod instead?$"

FallarborTown_EventScript_OldRodMan_Text_3:
	.string "Take care of it now, thing lasted me\n"
	.string "years.$"

FallarborTown_EventScript_OldRodMan_Text_4:
	.string "Oh... Okay... Keep starin' at my rod then.$"

FallarborTown_EventScript_TownSign_Text_0:
	.string "Edgewood City: A Green Good Time!$"

FallarborTown_EventScript_MoveRelearnerSign_Text_0:
	.string "Relearner Residence$"
