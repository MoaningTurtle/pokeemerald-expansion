Route101_MapScripts::
	.byte 0

Route101_EventScript_Fisherman::
	lock
	faceplayer
	msgbox Route101_EventScript_Fisherman_Text_0
	release
	end


Route101_EventScript_Fatman::
	lock
	faceplayer
	msgbox Route101_EventScript_Fatman_Text_0
	release
	end


Route101_EventScript_TrainerBilly::
	trainerbattle_single TRAINER_BILLY, billyintro, billyoutro
	msgbox Route101_EventScript_TrainerBilly_Text_0, MSGBOX_AUTOCLOSE
	waitmessage
	end


Route101_EventScript_TrainerHaley::
	trainerbattle_single TRAINER_HALEY_2, haleyintro, haleyoutro
	msgbox Route101_EventScript_TrainerHaley_Text_0, MSGBOX_AUTOCLOSE
	waitmessage
	end


Route101_EventScript_RevivalHerb::
	finditem ITEM_REVIVAL_HERB, 1
	return


Route101_EventScript_Fisherman_Text_0:
	.string "I need to stop drinking, so I come here\n"
	.string "to fish but this is making me want to\l"
	.string "drink more!$"

Route101_EventScript_Fatman_Text_0:
	.string "My kitten stopped answering me so now\n"
	.string "I'm considering jumping into the\l"
	.string "Edgewood ocean.$"

Route101_EventScript_TrainerBilly_Text_0:
	.string "I don't wanna be a trainer anymore.$"

Route101_EventScript_TrainerHaley_Text_0:
	.string "I mustn't stop 'til I have a pump.$"

billyintro::
	.string "WOAH! Stop right there! I'm gonna\n"
	.string "battle you!$"

billyoutro::
	.string "That wasn't fair. You...you cheated!$"

haleyintro::
	.string "I keep jogging to keep it juicy, but a\n"
	.string "quick battle wouldn't hurt.$"

haleyoutro::
	.string "Oh well, back to the grind.$"
