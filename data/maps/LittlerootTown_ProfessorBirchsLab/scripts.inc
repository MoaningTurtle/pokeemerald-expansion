	@ State descriptions for VAR_DEX_UPGRADE_JOHTO_STARTER_STATE
	@ 1: Beat Elite Four, Dex upgrade ready
	@ 2: Received National Dex
	@ 3: Left lab after receiving National Dex
	@ 4: Entered lab after catching all Hoenn mons
	@ 5: Birch told player to choose Johto starter
	@ 6: Chose Johto starter

	@ State descriptions for VAR_BIRCH_LAB_STATE
	@ 1: Never occurs
	@ 2: Chose starter
	@ 3: Received starter in lab
	@ 4: Defeated rival on Route 103
	@ 5: Received pokedex

LittlerootTown_ProfessorBirchsLab_OnTransition:
	end

LittlerootTown_ProfessorBirchsLab_EventScript_CheckReadyForJohtoStarter::
	end

LittlerootTown_ProfessorBirchsLab_EventScript_SetReadyForJohtoStarter::
	end

LittlerootTown_ProfessorBirchsLab_EventScript_SetJohtoStarterLayout::
	setmaplayoutindex LAYOUT_LITTLEROOT_TOWN_PROFESSOR_BIRCHS_LAB_WITH_TABLE
	end

LittlerootTown_ProfessorBirchsLab_EventScript_SetAfterJohtoStarterLayout::
	end

LittlerootTown_ProfessorBirchsLab_OnWarp:
	.2byte 0

LittlerootTown_ProfessorBirchsLab_EventScript_SetPlayerPosForReceiveStarter::
	end

LittlerootTown_ProfessorBirchsLab_EventScript_SetObjectPosForDexUpgrade::
	end

LittlerootTown_ProfessorBirchsLab_EventScript_AddRivalObject::
	end

LittlerootTown_ProfessorBirchsLab_EventScript_SetObjectPosForJohtoStarters::
	end

LittlerootTown_ProfessorBirchsLab_OnFrame:
	.2byte 0

@ The starter is technically given prior to this on Route 101 by special ChooseStarter
@ This is just where the game tells you its yours and lets you nickname it
LittlerootTown_ProfessorBirchsLab_EventScript_GiveStarterEvent::
	end

LittlerootTown_ProfessorBirchsLab_EventScript_NicknameStarter::
	end

LittlerootTown_ProfessorBirchsLab_EventScript_GoSeeRival::
	end

LittlerootTown_ProfessorBirchsLab_EventScript_AgreeToSeeRival::
	end

LittlerootTown_ProfessorBirchsLab_EventScript_DeclineSeeingRival::
	end

LittlerootTown_ProfessorBirchsLab_EventScript_GivePokedexEvent::
	end

LittlerootTown_ProfessorBirchsLab_Movement_PlayerEnterLabForPokedex:
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	step_end

LittlerootTown_ProfessorBirchsLab_EventScript_UpgradeToNationalDex::
	end

LittlerootTown_ProfessorBirchsLab_EventScript_MayUpgradeComment::
	return

LittlerootTown_ProfessorBirchsLab_EventScript_BrendanUpgradeComment::
	return

LittlerootTown_ProfessorBirchsLab_Movement_BirchRetrievePokedexes:
	walk_left
	walk_in_place_faster_down
	delay_16
	delay_16
	walk_right
	walk_in_place_faster_down
	delay_16
	delay_16
	walk_right
	walk_down
	walk_down
	walk_down
	walk_down
	walk_right
	walk_right
	walk_right
	walk_in_place_faster_up
	step_end

LittlerootTown_ProfessorBirchsLab_Movement_BirchReturnPokedex:
	walk_left
	walk_left
	walk_left
	walk_up
	walk_up
	walk_up
	walk_up
	walk_left
	walk_in_place_faster_down
	step_end

LittlerootTown_ProfessorBirchsLab_EventScript_ChooseJohtoStarter::
	end

LittlerootTown_ProfessorBirchsLab_Movement_PlayerEnterLabForJohtoStarter:
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	step_end

LittlerootTown_ProfessorBirchsLab_EventScript_Aide::
	end

LittlerootTown_ProfessorBirchsLab_EventScript_AideAlreadyMet::
	end

LittlerootTown_ProfessorBirchsLab_EventScript_AideReceivedStarter::
	end

LittlerootTown_ProfessorBirchsLab_EventScript_Cyndaquil::
	end

LittlerootTown_ProfessorBirchsLab_EventScript_Totodile::
	end

LittlerootTown_ProfessorBirchsLab_EventScript_Chikorita::
	end

LittlerootTown_ProfessorBirchsLab_EventScript_AlreadyChoseJohtoStarter::
	end

LittlerootTown_ProfessorBirchsLab_EventScript_TakeYourTime::
	end

LittlerootTown_ProfessorBirchsLab_EventScript_GiveCyndaquil::
	end

LittlerootTown_ProfessorBirchsLab_EventScript_SendCyndaquilToParty::
	end

LittlerootTown_ProfessorBirchsLab_EventScript_SendCyndaquilToPC::
	end

LittlerootTown_ProfessorBirchsLab_EventScript_CyndaquilTransferredToPC::
	end

LittlerootTown_ProfessorBirchsLab_EventScript_ReceivedCyndaquil::
	end

LittlerootTown_ProfessorBirchsLab_EventScript_GiveTotodile::
	end

LittlerootTown_ProfessorBirchsLab_EventScript_SendTotodileToParty::
	end

LittlerootTown_ProfessorBirchsLab_EventScript_SendTotodileToPC::
	end

LittlerootTown_ProfessorBirchsLab_EventScript_TotodileTransferredToPC::
	end

LittlerootTown_ProfessorBirchsLab_EventScript_ReceivedTotodile::
	end

LittlerootTown_ProfessorBirchsLab_EventScript_GiveChikorita::
	end

LittlerootTown_ProfessorBirchsLab_EventScript_SendChikoritaToParty::
	end

LittlerootTown_ProfessorBirchsLab_EventScript_SendChikoritaToPC::
	end

LittlerootTown_ProfessorBirchsLab_EventScript_ChikoritaTransferredToPC::
	end

LittlerootTown_ProfessorBirchsLab_EventScript_ReceivedChikorita::
	end

LittlerootTown_ProfessorBirchsLab_EventScript_ReceivedJohtoStarter::
	return

LittlerootTown_ProfessorBirchsLab_EventScript_CanHaveAnyOneOfRarePokemon::
	msgbox LittlerootTown_ProfessorBirchsLab_Text_CanHaveAnyOneOfRarePokemon, MSGBOX_DEFAULT
	release
	end

LittlerootTown_ProfessorBirchsLab_EventScript_GrassyPatchWaiting::
	msgbox LittlerootTown_ProfessorBirchsLab_Text_GrassyPatchWaiting2, MSGBOX_DEFAULT
	release
	end

LittlerootTown_ProfessorBirchsLab_EventScript_TryRatePokedexOrRegister::
	end

EventScript_RegisterProfBirch::
	end

LittlerootTown_ProfessorBirchsLab_EventScript_GivePokedex::
	end

LittlerootTown_ProfessorBirchsLab_EventScript_MayGivePokeBalls::
	return

LittlerootTown_ProfessorBirchsLab_EventScript_BrendanGivePokeBalls::
	return

LittlerootTown_ProfessorBirchsLab_EventScript_ReceivePokedex::
	return

LittlerootTown_ProfessorBirchsLab_EventScript_PokemonAwait::
	end

LittlerootTown_ProfessorBirchsLab_EventScript_MayNoRoomForPokeBalls::
	return

LittlerootTown_ProfessorBirchsLab_EventScript_BrendanNoRoomForPokeBalls::
	return

LittlerootTown_ProfessorBirchsLab_Movement_RivalApproachPlayer:
	walk_down
	walk_in_place_faster_left
	step_end

LittlerootTown_ProfessorBirchsLab_EventScript_Machine::
	msgbox LittlerootTown_ProfessorBirchsLab_Text_SeriousLookingMachine, MSGBOX_SIGN
	end

LittlerootTown_ProfessorBirchsLab_EventScript_MayWhereShouldIGoNext::
	return

LittlerootTown_ProfessorBirchsLab_EventScript_BrendanWhereShouldIGoNext::
	return

LittlerootTown_ProfessorBirchsLab_EventScript_RivalFuturePlans::
	end

LittlerootTown_ProfessorBirchsLab_EventScript_MayWhatNextImStayingHere::
	return

LittlerootTown_ProfessorBirchsLab_EventScript_BrendanPreferCollectingSlowly:
	return

LittlerootTown_ProfessorBirchsLab_EventScript_RivalHaveYouGoneToBattleFrontier::
	end

LittlerootTown_ProfessorBirchsLab_EventScript_MayHaveYouGoneToBattleFrontier::
	return

LittlerootTown_ProfessorBirchsLab_EventScript_BrendanHaveYouGoneToBattleFrontier::
	return

LittlerootTown_ProfessorBirchsLab_EventScript_RivalTakeBreakFromFieldwork::
	end

LittlerootTown_ProfessorBirchsLab_EventScript_MayTakeBreakFromFieldwork::
	return

LittlerootTown_ProfessorBirchsLab_EventScript_BrendanTakeBreakFromFieldwork::
	return

LittlerootTown_ProfessorBirchsLab_EventScript_PC::
	msgbox LittlerootTown_ProfessorBirchsLab_Text_PCUsedForResearch, MSGBOX_SIGN
	end

LittlerootTown_ProfessorBirchsLab_EventScript_Bookshelf::
	msgbox LittlerootTown_ProfessorBirchsLab_Text_CrammedWithBooksOnPokemon, MSGBOX_SIGN
	end

LittlerootTown_ProfessorBirchsLab_EventScript_Book::
	msgbox LittlerootTown_ProfessorBirchsLab_Text_BookTooHardToRead, MSGBOX_SIGN
	end

LittlerootTown_ProfessorBirchsLab_EventScript_ScottAboardSSTidalCall::
	end

LittlerootTown_ProfessorBirchsLab_Text_BirchAwayOnFieldwork:
	.string "Hunh? PROF. BIRCH?\p"
	.string "The PROF's away on fieldwork.\n"
	.string "Ergo, he isn't here.\p"
	.string "Oh, let me explain what fieldwork is.\p"
	.string "It is to study things in the natural\n"
	.string "environment, like fields and mountains,\l"
	.string "instead of a laboratory.\p"
	.string "The PROF isn't one for doing desk work.\n"
	.string "He's the type of person who would\l"
	.string "rather go outside and experience\l"
	.string "things than read about them here.$"

LittlerootTown_ProfessorBirchsLab_Text_BirchIsntOneForDeskWork:
	.string "The PROF isn't one for doing desk work.\n"
	.string "He's the type of person who would\l"
	.string "rather go outside and experience\l"
	.string "things than read about them here.$"

LittlerootTown_ProfessorBirchsLab_Text_BirchEnjoysRivalsHelpToo:
	.string "PROF. BIRCH is studying the habitats\n"
	.string "and distribution of POKéMON.\p"
	.string "The PROF enjoys {RIVAL}'s help, too.\n"
	.string "There's a lot of love there.$"

LittlerootTown_ProfessorBirchsLab_Text_LikeYouToHavePokemon:
	.string "PROF. BIRCH: So, {PLAYER}{KUN}.\p"
	.string "I've heard so much about you from\n"
	.string "your father.\p"
	.string "I've heard that you don't have your\n"
	.string "own POKéMON yet.\p"
	.string "But the way you battled earlier,\n"
	.string "you pulled it off with aplomb!\p"
	.string "I guess you have your father's blood\n"
	.string "in your veins after all!\p"
	.string "Oh, yes. As thanks for rescuing me,\n"
	.string "I'd like you to have the POKéMON you\l"
	.string "used earlier.\p"
	.string "{PLAYER} received the {STR_VAR_1}!$"

LittlerootTown_ProfessorBirchsLab_Text_WhyNotGiveNicknameToMon:
	.string "PROF. BIRCH: While you're at it, why not\n"
	.string "give a nickname to that {STR_VAR_1}?$"

LittlerootTown_ProfessorBirchsLab_Text_MightBeGoodIdeaToGoSeeRival:
	.string "PROF. BIRCH: If you work at POKéMON\n"
	.string "and gain experience, I think you'll make\l"
	.string "an extremely good TRAINER.\p"
	.string "My kid, {RIVAL}, is also studying\n"
	.string "POKéMON while helping me out.\p"
	.string "{PLAYER}{KUN}, don't you think it might be\n"
	.string "a good idea to go see {RIVAL}?$"

LittlerootTown_ProfessorBirchsLab_Text_GetRivalToTeachYou:
	.string "PROF. BIRCH: Great!\n"
	.string "{RIVAL} should be happy, too.\p"
	.string "Get {RIVAL} to teach you what it\n"
	.string "means to be a TRAINER.$"

LittlerootTown_ProfessorBirchsLab_Text_DontBeThatWay:
	.string "PROF. BIRCH: Oh, don't be that way.\n"
	.string "You should go meet my kid.$"

LittlerootTown_ProfessorBirchsLab_Text_BirchRivalGoneHome:
	.string "PROF. BIRCH: {RIVAL}?\n"
	.string "Gone home, I think.\p"
	.string "Or maybe that kid's scrabbling around\n"
	.string "in tall grass again somewhere…\p"
	.string "If you or your POKéMON get tired,\n"
	.string "you should get some rest at home.$"

LittlerootTown_ProfessorBirchsLab_Text_HeardYouBeatRivalTakePokedex:
	.string "PROF. BIRCH: Oh, hi, {PLAYER}{KUN}!\p"
	.string "I heard you beat {RIVAL} on\n"
	.string "your first try. That's excellent!\p"
	.string "{RIVAL}'s been helping with my research\n"
	.string "for a long time.\p"
	.string "{RIVAL} has an extensive history as\n"
	.string "a TRAINER already.\p"
	.string "Here, {PLAYER}{KUN}, I ordered this for my\n"
	.string "research, but I think you should have\l"
	.string "this POKéDEX.$"

LittlerootTown_ProfessorBirchsLab_Text_ReceivedPokedex:
	.string "{PLAYER} received the POKéDEX!$"

LittlerootTown_ProfessorBirchsLab_Text_ExplainPokedex:
	.string "PROF. BIRCH: The POKéDEX is a high-tech\n"
	.string "tool that automatically makes a record\l"
	.string "of any POKéMON you meet or catch.\p"
	.string "My kid, {RIVAL}, goes everywhere\n"
	.string "with it.\p"
	.string "Whenever my kid catches a rare POKéMON\n"
	.string "and records its data in the POKéDEX,\l"
	.string "why, {RIVAL} looks for me while I'm out\l"
	.string "doing fieldwork, and shows me.$"

LittlerootTown_ProfessorBirchsLab_Text_CountlessPokemonAwait:
	.string "PROF. BIRCH: Countless POKéMON\n"
	.string "await you!\p"
	.string "Argh, I'm getting the itch to get out\n"
	.string "and do fieldwork again!$"

LittlerootTown_ProfessorBirchsLab_Text_MayGotPokedexTooTakeThese:
	.string "MAY: Oh, wow, {PLAYER}{KUN}!\n"
	.string "You got a POKéDEX, too!\p"
	.string "That's great! Just like me!\n"
	.string "I've got something for you, too!$"

LittlerootTown_ProfessorBirchsLab_Text_CatchCutePokemonWithPokeBalls:
	.string "MAY: It's fun if you can get a lot of\n"
	.string "POKéMON!\p"
	.string "I'm going to look all over the place\n"
	.string "because I want different POKéMON.\p"
	.string "If I find any cute POKéMON, I'll catch\n"
	.string "them with POKé BALLS!$"

LittlerootTown_ProfessorBirchsLab_Text_OhYourBagsFull:
	.string "Oh? Your BAG's full.$"

LittlerootTown_ProfessorBirchsLab_Text_MayWhereShouldIGoNext:
	.string "MAY: I wonder where I should go look\n"
	.string "for POKéMON next?$"

LittlerootTown_ProfessorBirchsLab_Text_BrendanGotPokedexTooTakeThese:
	.string "BRENDAN: Huh…\n"
	.string "So you got a POKéDEX, too.\p"
	.string "Well then, here.\n"
	.string "I'll give you these.$"

LittlerootTown_ProfessorBirchsLab_Text_CatchCoolPokemonWithPokeBalls:
	.string "BRENDAN: You know it's more fun to\n"
	.string "have a whole bunch of POKéMON.\p"
	.string "I'm going to explore all over the place\n"
	.string "to find different POKéMON.\p"
	.string "If I find any cool POKéMON, you bet\n"
	.string "I'll try to get them with POKé BALLS.$"

LittlerootTown_ProfessorBirchsLab_Text_HeyYourBagsFull:
	.string "Hey, your BAG's full.$"

LittlerootTown_ProfessorBirchsLab_Text_BrendanWhereShouldIGoNext:
	.string "BRENDAN: Where should I look for\n"
	.string "POKéMON next…$"

LittlerootTown_ProfessorBirchsLab_Text_SeriousLookingMachine:
	.string "It's a serious-looking machine.\n"
	.string "The PROF must use this for research.$"

LittlerootTown_ProfessorBirchsLab_Text_PCUsedForResearch:
	.string "It's a PC used for research.\n"
	.string "Better not mess around with it.$"

LittlerootTown_ProfessorBirchsLab_Text_CrammedWithBooksOnPokemon:
	.string "It's crammed with books on POKéMON.$"

LittlerootTown_ProfessorBirchsLab_Text_BookTooHardToRead:
	.string "It's a book that's too hard to read.$"

LittlerootTown_ProfessorBirchsLab_Text_OtherRegionsUpgradeToNational:
	.string "PROF. BIRCH: Now…\p"
	.string "{PLAYER}{KUN} and {RIVAL}, I've had the two\n"
	.string "of you help me study POKéMON.\p"
	.string "Thanks to your help, new facts\n"
	.string "are coming to light.\p"
	.string "It appears that in the HOENN region,\n"
	.string "there are also POKéMON from other\l"
	.string "regions.\p"
	.string "It goes to show how rich and varied\n"
	.string "the natural environments of HOENN\l"
	.string "happen to be.\p"
	.string "That's why I think it's necessary for\n"
	.string "me to upgrade your POKéDEX to\l"
	.string "the NATIONAL Mode.\p"
	.string "Here, let me see your POKéDEX units.$"

LittlerootTown_ProfessorBirchsLab_Text_MayUpgradeSoCool:
	.string "MAY: Eheheh!\p"
	.string "It's so cool that even my POKéDEX\n"
	.string "is getting updated!\p"
	.string "It's because you went out and caught\n"
	.string "so many POKéMON, {PLAYER}{KUN}!$"

LittlerootTown_ProfessorBirchsLab_Text_BrendanYouCanThankMe:
	.string "BRENDAN: I went out all over HOENN\n"
	.string "and checked out POKéMON.\p"
	.string "You can thank me for getting\n"
	.string "the NATIONAL Mode POKéDEX.\p"
	.string "Yep, you're lucky, {PLAYER}!$"

LittlerootTown_ProfessorBirchsLab_Text_OkayAllDone:
	.string "PROF. BIRCH: Okay, all done!$"

LittlerootTown_ProfessorBirchsLab_Text_PokedexUpgradedToNational:
	.string "{PLAYER}'s POKéDEX was upgraded\n"
	.string "to the NATIONAL Mode!$"

LittlerootTown_ProfessorBirchsLab_Text_GrassyPatchWaiting2:
	.string "PROF. BIRCH: But listen.\n"
	.string "You've become the CHAMPION,\l"
	.string "but your POKéMON journey isn't over.\p"
	.string "There is no end to the road\n"
	.string "that is POKéMON.\p"
	.string "Somewhere, there is a grassy patch\n"
	.string "that's waiting for you!$"

LittlerootTown_ProfessorBirchsLab_Text_MayTakeBreakFromFieldwork:
	.string "MAY: I think I'll take a short break\n"
	.string "from fieldwork.\p"
	.string "I think I'll help the PROF here for\n"
	.string "a while.$"

LittlerootTown_ProfessorBirchsLab_Text_BrendanTakeBreakFromFieldwork:
	.string "BRENDAN: For the time being,\n"
	.string "I'm taking a break from fieldwork.\p"
	.string "I'll be helping out the PROF here\n"
	.string "for a while.$"

LittlerootTown_ProfessorBirchsLab_Text_CompletedDexChoosePokemon:
	.string "PROF. BIRCH: Oh, {PLAYER}{KUN}!\n"
	.string "Let's have a look at your POKéDEX.\p"
	.string "… … … … … …\n"
	.string "… … … … … …\p"
	.string "Yes, there's no doubt about it.\p"
	.string "You really have completed the HOENN\n"
	.string "region's POKéDEX.\p"
	.string "That's more than just impressive.\p"
	.string "I have a gift for you.\p"
	.string "Consider it my show of appreciation\n"
	.string "for the fantastic work you've done.\p"
	.string "My gift is a rare POKéMON only found\n"
	.string "in another region!\p"
	.string "You can have any one of these\n"
	.string "three POKéMON!$"

LittlerootTown_ProfessorBirchsLab_Text_CanHaveAnyOneOfRarePokemon:
	.string "PROF. BIRCH: These are rare POKéMON\n"
	.string "only found in another region!\p"
	.string "You can have any one of these\n"
	.string "three POKéMON!$"

LittlerootTown_ProfessorBirchsLab_Text_YoullTakeCyndaquil:
	.string "PROF. BIRCH: The FIRE POKéMON\n"
	.string "CYNDAQUIL caught your eye!\p"
	.string "You're as sharp as ever!\p"
	.string "So the CYNDAQUIL is your choice?$"

LittlerootTown_ProfessorBirchsLab_Text_YoullTakeTotodile:
	.string "PROF. BIRCH: The WATER POKéMON\n"
	.string "TOTODILE is your choice!\p"
	.string "You know how to pick a good one.\p"
	.string "So, you'll take the TOTODILE?$"

LittlerootTown_ProfessorBirchsLab_Text_YoullTakeChikorita:
	.string "PROF. BIRCH: The GRASS POKéMON\n"
	.string "CHIKORITA is your choice!\p"
	.string "You sure know what you're doing.\p"
	.string "So, you'll take the CHIKORITA?$"

LittlerootTown_ProfessorBirchsLab_Text_TakeYourTimeAllInvaluable:
	.string "PROF. BIRCH: Take your time before\n"
	.string "you decide.\p"
	.string "They're all invaluable POKéMON.$"

@ Unused
LittlerootTown_ProfessorBirchsLab_Text_PickedFinePokemon:
	.string "PROF. BIRCH: I see!\n"
	.string "You picked a fine POKéMON!$"

LittlerootTown_ProfessorBirchsLab_Text_ReceivedJohtoStarter:
	.string "{PLAYER} received the {STR_VAR_1}\n"
	.string "from PROF. BIRCH!$"

@ Unused
LittlerootTown_ProfessorBirchsLab_Text_NicknameJohtoStarter:
	.string "Want to give a nickname to\n"
	.string "the {STR_VAR_1} you received?$"

LittlerootTown_ProfessorBirchsLab_Text_GrassyPatchWaiting:
	.string "PROF. BIRCH: Listen, {PLAYER}{KUN}.\n"
	.string "You've completed the HOENN POKéDEX,\l"
	.string "but your POKéMON journey isn't over.\p"
	.string "There is no end to the road\n"
	.string "that is POKéMON.\p"
	.string "Somewhere, there is a grassy patch\n"
	.string "that's waiting for you!$"

LittlerootTown_ProfessorBirchsLab_Text_BetterLeaveOthersAlone:
	.string "You received the promised POKéMON.\n"
	.string "Better leave the others alone.$"

@ Unused
LittlerootTown_ProfessorBirchsLab_Text_DontHaveAnyRoomForPokemon:
	.string "Oh, you don't have any room for\n"
	.string "this POKéMON.$"

LittlerootTown_ProfessorBirchsLab_Text_MayWhatNextImStayingHere:
	.string "MAY: {PLAYER}{KUN}, after this…\n"
	.string "What are you going to do?\p"
	.string "Are you going to keep battling\n"
	.string "and sharpening your skills?\p"
	.string "Or are you going to try filling\n"
	.string "the NATIONAL POKéDEX?\p"
	.string "I'm staying here to help the PROF.$"

LittlerootTown_ProfessorBirchsLab_Text_BrendanPreferCollectingSlowly:
	.string "BRENDAN: Rather than collecting\n"
	.string "POKéMON, I prefer slowly and \l"
	.string "steadily raising the one I chose.$"

LittlerootTown_ProfessorBirchsLab_Text_MayHaveYouGoneToBattleFrontier:
	.string "MAY: Oh, hi, {PLAYER}{KUN}!\n"
	.string "Have you gone to that place,\l"
	.string "the BATTLE FRONTIER?$"

LittlerootTown_ProfessorBirchsLab_Text_BrendanHaveYouGoneToBattleFrontier:
	.string "BRENDAN: Hey, {PLAYER}!\n"
	.string "Have you gone out to that place,\l"
	.string "the BATTLE FRONTIER?$"

LittlerootTown_ProfessorBirchsLab_Text_ScottAboardSSTidalCall:
	.string "… … … … … …\n"
	.string "… … … … … Beep!\p"
	.string "SCOTT: Hi, hi, {PLAYER}!\n"
	.string "It's me, SCOTT.\p"
	.string "I'm aboard the S.S. TIDAL now.\n"
	.string "It feels great to be on the sea!\p"
	.string "By the way…\p"
	.string "There's this place that I'd like to\n"
	.string "invite you to for a visit.\p"
	.string "If you're interested, board a ferry\n"
	.string "at either SLATEPORT or LILYCOVE.\p"
	.string "I'll fill you in on the details when\n"
	.string "we meet. I'll be waiting!\p"
	.string "… … … … … …\n"
	.string "… … … … … Click!$"

LittlerootTown_ProfessorBirchsLab_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, ontransitionlab
	map_script MAP_SCRIPT_ON_FRAME_TABLE, LittlerootTown_ProfessorBirchsLab_MapScripts_MAP_SCRIPT_ON_FRAME_TABLE
	.byte 0

LittlerootTown_ProfessorBirchsLab_MapScripts_MAP_SCRIPT_ON_FRAME_TABLE:
	map_script_2 VAR_LITTLEROOT_INTRO_STATE, 6, ontransition_birchlab
	map_script_2 VAR_BIRCH_LAB_STATE, 3, rivalchoose
	.2byte 0


ontransitionlab::
	compare VAR_LITTLEROOT_INTRO_STATE, 7
	goto_if_eq ontransitionlab_1
	return

ontransitionlab_1:
	addobject 3
	setobjectxy 3, 7, 7
	return


ontransition_birchlab::
	addobject 3
	setobjectxy 3, 7, 5
	turnobject 3, 3
	turnobject 2, 4
	applymovement OBJ_EVENT_ID_PLAYER, movetoprof
	waitmovement 0
	delay 32
	turnobject 3, 1
	turnobject 2, 1
	msgbox ontransition_birchlab_Text_0
	closemessage
	msgbox ontransition_birchlab_Text_1
	closemessage
	turnobject 2, 2
	turnobject 3, 2
	msgbox ontransition_birchlab_Text_2
	closemessage
	applymovement 2, birchmoveaway
	waitmovement 0
	setvar VAR_BIRCH_LAB_STATE, 2
	setvar VAR_LITTLEROOT_INTRO_STATE, 7
	release
	end


LittlerootTown_ProfessorBirchsLab_EventScript_Birch::
	compare VAR_BIRCH_STATE, 1
	goto_if_eq LittlerootTown_ProfessorBirchsLab_EventScript_Birch_1
	compare VAR_BIRCH_STATE, 4
	goto_if_eq LittlerootTown_ProfessorBirchsLab_EventScript_Birch_2
	return

LittlerootTown_ProfessorBirchsLab_EventScript_Birch_1:
	lock
	faceplayer
	msgbox LittlerootTown_ProfessorBirchsLab_EventScript_Birch_Text_0
	waitmessage
	turnobject 2, 3
	release
	end

LittlerootTown_ProfessorBirchsLab_EventScript_Birch_2:
	lock
	faceplayer
	msgbox LittlerootTown_ProfessorBirchsLab_EventScript_Birch_Text_1
	release
	end


LittlerootTown_ProfessorBirchsLab_EventScript_Rival::
	compare VAR_BIRCH_STATE, 1
	goto_if_eq LittlerootTown_ProfessorBirchsLab_EventScript_Rival_1
	compare VAR_BIRCH_STATE, 4
	goto_if_eq LittlerootTown_ProfessorBirchsLab_EventScript_Rival_2
	return

LittlerootTown_ProfessorBirchsLab_EventScript_Rival_1:
	lock
	faceplayer
	msgbox LittlerootTown_ProfessorBirchsLab_EventScript_Rival_Text_0
	waitmessage
	turnobject 3, 2
	release
	end

LittlerootTown_ProfessorBirchsLab_EventScript_Rival_2:
	lock
	faceplayer
	msgbox LittlerootTown_ProfessorBirchsLab_EventScript_Rival_Text_1
	release
	end


cantleavelabwithoutpoke::
	lock
	msgbox cantleavelabwithoutpoke_Text_0
	closemessage
	applymovement OBJ_EVENT_ID_PLAYER, movebacktopoke
	waitmovement 0
	release
	end


LittlerootTown_ProfessorBirchsLab_EventScript_pokeballone::
	lockall
	goto_if_unset FLAG_HIDE_LITTLEROOT_TOWN_BIRCHS_LAB_POKEBALL_CHIKORITA, LittlerootTown_ProfessorBirchsLab_EventScript_pokeballone_4
LittlerootTown_ProfessorBirchsLab_EventScript_pokeballone_3:
	msgbox LittlerootTown_ProfessorBirchsLab_EventScript_pokeballone_Text_0
LittlerootTown_ProfessorBirchsLab_EventScript_pokeballone_1:
	waitmessage
	releaseall
	end

LittlerootTown_ProfessorBirchsLab_EventScript_pokeballone_2:
	call LittlerootTown_ProfessorBirchsLab_EventScript_turtwigoption
	goto LittlerootTown_ProfessorBirchsLab_EventScript_pokeballone_1

LittlerootTown_ProfessorBirchsLab_EventScript_pokeballone_4:
	goto_if_unset FLAG_HIDE_LITTLEROOT_TOWN_BIRCHS_LAB_POKEBALL_CYNDAQUIL, LittlerootTown_ProfessorBirchsLab_EventScript_pokeballone_6
	goto LittlerootTown_ProfessorBirchsLab_EventScript_pokeballone_3

LittlerootTown_ProfessorBirchsLab_EventScript_pokeballone_6:
	goto_if_unset FLAG_HIDE_LITTLEROOT_TOWN_BIRCHS_LAB_POKEBALL_TOTODILE, LittlerootTown_ProfessorBirchsLab_EventScript_pokeballone_2
	goto LittlerootTown_ProfessorBirchsLab_EventScript_pokeballone_3


LittlerootTown_ProfessorBirchsLab_EventScript_pokeballtwo::
	lockall
	goto_if_unset FLAG_HIDE_LITTLEROOT_TOWN_BIRCHS_LAB_POKEBALL_CHIKORITA, LittlerootTown_ProfessorBirchsLab_EventScript_pokeballtwo_4
LittlerootTown_ProfessorBirchsLab_EventScript_pokeballtwo_3:
	msgbox LittlerootTown_ProfessorBirchsLab_EventScript_pokeballone_Text_0
LittlerootTown_ProfessorBirchsLab_EventScript_pokeballtwo_1:
	waitmessage
	releaseall
	end

LittlerootTown_ProfessorBirchsLab_EventScript_pokeballtwo_2:
	call LittlerootTown_ProfessorBirchsLab_EventScript_mudkipoption
	goto LittlerootTown_ProfessorBirchsLab_EventScript_pokeballtwo_1

LittlerootTown_ProfessorBirchsLab_EventScript_pokeballtwo_4:
	goto_if_unset FLAG_HIDE_LITTLEROOT_TOWN_BIRCHS_LAB_POKEBALL_CYNDAQUIL, LittlerootTown_ProfessorBirchsLab_EventScript_pokeballtwo_6
	goto LittlerootTown_ProfessorBirchsLab_EventScript_pokeballtwo_3

LittlerootTown_ProfessorBirchsLab_EventScript_pokeballtwo_6:
	goto_if_unset FLAG_HIDE_LITTLEROOT_TOWN_BIRCHS_LAB_POKEBALL_TOTODILE, LittlerootTown_ProfessorBirchsLab_EventScript_pokeballtwo_2
	goto LittlerootTown_ProfessorBirchsLab_EventScript_pokeballtwo_3


LittlerootTown_ProfessorBirchsLab_EventScript_pokeballthree::
	lockall
	goto_if_unset FLAG_HIDE_LITTLEROOT_TOWN_BIRCHS_LAB_POKEBALL_CHIKORITA, LittlerootTown_ProfessorBirchsLab_EventScript_pokeballthree_4
LittlerootTown_ProfessorBirchsLab_EventScript_pokeballthree_3:
	msgbox LittlerootTown_ProfessorBirchsLab_EventScript_pokeballone_Text_0
LittlerootTown_ProfessorBirchsLab_EventScript_pokeballthree_1:
	waitmessage
	releaseall
	end

LittlerootTown_ProfessorBirchsLab_EventScript_pokeballthree_2:
	call LittlerootTown_ProfessorBirchsLab_EventScript_charmanderoption
	goto LittlerootTown_ProfessorBirchsLab_EventScript_pokeballthree_1

LittlerootTown_ProfessorBirchsLab_EventScript_pokeballthree_4:
	goto_if_unset FLAG_HIDE_LITTLEROOT_TOWN_BIRCHS_LAB_POKEBALL_CYNDAQUIL, LittlerootTown_ProfessorBirchsLab_EventScript_pokeballthree_6
	goto LittlerootTown_ProfessorBirchsLab_EventScript_pokeballthree_3

LittlerootTown_ProfessorBirchsLab_EventScript_pokeballthree_6:
	goto_if_unset FLAG_HIDE_LITTLEROOT_TOWN_BIRCHS_LAB_POKEBALL_TOTODILE, LittlerootTown_ProfessorBirchsLab_EventScript_pokeballthree_2
	goto LittlerootTown_ProfessorBirchsLab_EventScript_pokeballthree_3


LittlerootTown_ProfessorBirchsLab_EventScript_turtwigoption::
	showmonpic SPECIES_TURTWIG, 10, 3
	msgbox LittlerootTown_ProfessorBirchsLab_EventScript_turtwigoption_Text_0, MSGBOX_YESNO
	compare VAR_RESULT, YES
	goto_if_eq LittlerootTown_ProfessorBirchsLab_EventScript_turtwigoption_1
	hidemonpic
	msgbox LittlerootTown_ProfessorBirchsLab_EventScript_turtwigoption_Text_3
	return

LittlerootTown_ProfessorBirchsLab_EventScript_turtwigoption_1:
	givemon SPECIES_TURTWIG, 5, ITEM_NONE
	compare VAR_RESULT, MON_GIVEN_TO_PARTY
	goto_if_eq LittlerootTown_ProfessorBirchsLab_EventScript_turtwigoption_4
	compare VAR_RESULT, MON_GIVEN_TO_PC
	goto_if_eq LittlerootTown_ProfessorBirchsLab_EventScript_turtwigoption_5
	hidemonpic
	msgbox LittlerootTown_ProfessorBirchsLab_EventScript_turtwigoption_Text_2
	return

LittlerootTown_ProfessorBirchsLab_EventScript_turtwigoption_4:
	playfanfare MUS_OBTAIN_ITEM
	msgbox LittlerootTown_ProfessorBirchsLab_EventScript_turtwigoption_Text_1
	removeobject 6
	setflag FLAG_HIDE_LITTLEROOT_TOWN_BIRCHS_LAB_POKEBALL_CHIKORITA
	setflag FLAG_SYS_POKEMON_GET
	setvar VAR_BIRCH_LAB_STATE, 3
	setvar VAR_STARTER_MON, 0
	call NicknamePartyMon
	return

LittlerootTown_ProfessorBirchsLab_EventScript_turtwigoption_5:
	playfanfare MUS_OBTAIN_ITEM
	msgbox LittlerootTown_ProfessorBirchsLab_EventScript_turtwigoption_Text_1
	removeobject 6
	setflag FLAG_HIDE_LITTLEROOT_TOWN_BIRCHS_LAB_POKEBALL_CHIKORITA
	setflag FLAG_SYS_POKEMON_GET
	setvar VAR_BIRCH_LAB_STATE, 3
	setvar VAR_STARTER_MON, 0
	call NicknameBoxMon
	return


LittlerootTown_ProfessorBirchsLab_EventScript_mudkipoption::
	showmonpic SPECIES_MUDKIP, 10, 3
	msgbox LittlerootTown_ProfessorBirchsLab_EventScript_mudkipoption_Text_0, MSGBOX_YESNO
	compare VAR_RESULT, YES
	goto_if_eq LittlerootTown_ProfessorBirchsLab_EventScript_mudkipoption_1
	hidemonpic
	msgbox LittlerootTown_ProfessorBirchsLab_EventScript_turtwigoption_Text_3
	return

LittlerootTown_ProfessorBirchsLab_EventScript_mudkipoption_1:
	givemon SPECIES_MUDKIP, 5, ITEM_NONE
	compare VAR_RESULT, MON_GIVEN_TO_PARTY
	goto_if_eq LittlerootTown_ProfessorBirchsLab_EventScript_mudkipoption_4
	compare VAR_RESULT, MON_GIVEN_TO_PC
	goto_if_eq LittlerootTown_ProfessorBirchsLab_EventScript_mudkipoption_5
	hidemonpic
	msgbox LittlerootTown_ProfessorBirchsLab_EventScript_turtwigoption_Text_2
	return

LittlerootTown_ProfessorBirchsLab_EventScript_mudkipoption_4:
	playfanfare MUS_OBTAIN_ITEM
	msgbox LittlerootTown_ProfessorBirchsLab_EventScript_mudkipoption_Text_1
	removeobject 5
	setflag FLAG_HIDE_LITTLEROOT_TOWN_BIRCHS_LAB_POKEBALL_TOTODILE
	setflag FLAG_SYS_POKEMON_GET
	setvar VAR_BIRCH_LAB_STATE, 3
	setvar VAR_STARTER_MON, 1
	call NicknamePartyMon
	return

LittlerootTown_ProfessorBirchsLab_EventScript_mudkipoption_5:
	playfanfare MUS_OBTAIN_ITEM
	msgbox LittlerootTown_ProfessorBirchsLab_EventScript_mudkipoption_Text_1
	removeobject 5
	setflag FLAG_HIDE_LITTLEROOT_TOWN_BIRCHS_LAB_POKEBALL_TOTODILE
	setflag FLAG_SYS_POKEMON_GET
	setvar VAR_BIRCH_LAB_STATE, 3
	setvar VAR_STARTER_MON, 1
	call NicknameBoxMon
	return


LittlerootTown_ProfessorBirchsLab_EventScript_charmanderoption::
	showmonpic SPECIES_CHARMANDER, 10, 3
	msgbox LittlerootTown_ProfessorBirchsLab_EventScript_charmanderoption_Text_0, MSGBOX_YESNO
	compare VAR_RESULT, YES
	goto_if_eq LittlerootTown_ProfessorBirchsLab_EventScript_charmanderoption_1
	hidemonpic
	msgbox LittlerootTown_ProfessorBirchsLab_EventScript_turtwigoption_Text_3
	return

LittlerootTown_ProfessorBirchsLab_EventScript_charmanderoption_1:
	givemon SPECIES_CHARMANDER, 5, ITEM_NONE
	compare VAR_RESULT, MON_GIVEN_TO_PARTY
	goto_if_eq LittlerootTown_ProfessorBirchsLab_EventScript_charmanderoption_4
	compare VAR_RESULT, MON_GIVEN_TO_PC
	goto_if_eq LittlerootTown_ProfessorBirchsLab_EventScript_charmanderoption_5
	hidemonpic
	msgbox LittlerootTown_ProfessorBirchsLab_EventScript_turtwigoption_Text_2
	return

LittlerootTown_ProfessorBirchsLab_EventScript_charmanderoption_4:
	playfanfare MUS_OBTAIN_ITEM
	msgbox LittlerootTown_ProfessorBirchsLab_EventScript_charmanderoption_Text_1
	removeobject 4
	setflag FLAG_HIDE_LITTLEROOT_TOWN_BIRCHS_LAB_POKEBALL_CYNDAQUIL
	setflag FLAG_SYS_POKEMON_GET
	setvar VAR_BIRCH_LAB_STATE, 3
	setvar VAR_STARTER_MON, 2
	call NicknamePartyMon
	return

LittlerootTown_ProfessorBirchsLab_EventScript_charmanderoption_5:
	playfanfare MUS_OBTAIN_ITEM
	msgbox LittlerootTown_ProfessorBirchsLab_EventScript_charmanderoption_Text_1
	removeobject 4
	setflag FLAG_HIDE_LITTLEROOT_TOWN_BIRCHS_LAB_POKEBALL_CYNDAQUIL
	setflag FLAG_SYS_POKEMON_GET
	setvar VAR_BIRCH_LAB_STATE, 3
	setvar VAR_STARTER_MON, 2
	call NicknameBoxMon
	return


NicknamePartyMon::
	msgbox NicknamePartyMon_Text_0, MSGBOX_YESNO
	hidemonpic
	compare VAR_RESULT, YES
	goto_if_eq NicknamePartyMon_1
	return

NicknamePartyMon_1:
	call Common_EventScript_GetGiftMonPartySlot
	call Common_EventScript_NameReceivedPartyMon
	return


NicknameBoxMon::
	msgbox NicknamePartyMon_Text_0, MSGBOX_YESNO
	hidemonpic
	compare VAR_RESULT, YES
	goto_if_eq NicknameBoxMon_2
NicknameBoxMon_1:
	msgbox NicknameBoxMon_Text_0
	return

NicknameBoxMon_2:
	call Common_EventScript_NameReceivedBoxMon
	goto NicknameBoxMon_1


rivalchoose::
	compare VAR_STARTER_MON, 0
	goto_if_eq rivalchoose_1
	compare VAR_STARTER_MON, 1
	goto_if_eq rivalchoose_2
	compare VAR_STARTER_MON, 2
	goto_if_eq rivalchoose_3
	return

rivalchoose_1:
	msgbox rivalchoose_Text_0
	waitmessage
	applymovement OBJ_EVENT_ID_PLAYER, playeraway1
	waitmovement 0
	delay 16
	applymovement 3, choosered
	waitmovement 0
	msgbox rivalchoose_Text_1
	waitmessage
	removeobject 4
	setflag FLAG_HIDE_LITTLEROOT_TOWN_BIRCHS_LAB_POKEBALL_CYNDAQUIL
	applymovement 3, rivalaway1
	waitmovement 0
	delay 16
	call givepokedex
	return

rivalchoose_2:
	msgbox rivalchoose_Text_0
	waitmessage
	applymovement OBJ_EVENT_ID_PLAYER, playeraway2
	waitmovement 0
	delay 16
	applymovement 3, choosegreen
	waitmovement 0
	msgbox rivalchoose_Text_1
	waitmessage
	removeobject 6
	setflag FLAG_HIDE_LITTLEROOT_TOWN_BIRCHS_LAB_POKEBALL_CHIKORITA
	applymovement 3, rivalaway2
	waitmovement 0
	delay 16
	call givepokedex
	return

rivalchoose_3:
	msgbox rivalchoose_Text_2
	waitmessage
	applymovement OBJ_EVENT_ID_PLAYER, playeraway3
	waitmovement 0
	delay 16
	applymovement 3, chooseblue
	waitmovement 0
	msgbox rivalchoose_Text_1
	waitmessage
	removeobject 5
	setflag FLAG_HIDE_LITTLEROOT_TOWN_BIRCHS_LAB_POKEBALL_TOTODILE
	applymovement 3, rivalaway3
	waitmovement 0
	delay 16
	call givepokedex
	return


givepokedex::
	applymovement 2, birchgivedex
	waitmovement 0
	msgbox givepokedex_Text_0
	playse SE_CLICK
	playfanfare MUS_OBTAIN_ITEM
	msgbox givepokedex_Text_1
	giveitem ITEM_POKE_BALL, 10
	applymovement 2, birchtorival
	delay 16
	playse SE_CLICK
	waitmovement 0
	setflag FLAG_SYS_POKEDEX_GET
	setflag FLAG_SYS_NATIONAL_DEX
	msgbox givepokedex_Text_2
	setvar VAR_BIRCH_LAB_STATE, 4
	setvar VAR_LITTLEROOT_INTRO_STATE, 7
	setvar VAR_BIRCH_STATE, 4
	release
	end


movetoprof:
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	step_end

birchmoveaway:
	walk_up
	walk_right
	walk_right
	face_left
	step_end

movebacktopoke:
	walk_up
	step_end

playeraway1:
	walk_down
	walk_right
	face_up
	step_end

playeraway2:
	walk_down
	face_up
	step_end

playeraway3:
	walk_left
	walk_down
	face_up
	step_end

choosered:
	walk_up
	step_end

chooseblue:
	walk_up
	walk_left
	face_up
	step_end

choosegreen:
	walk_up
	walk_left
	walk_left
	face_up
	step_end

rivalaway1:
	walk_down
	face_up
	step_end

rivalaway2:
	walk_right
	walk_right
	walk_down
	face_up
	step_end

rivalaway3:
	walk_right
	walk_down
	face_up
	step_end

birchgivedex:
	walk_left
	walk_left
	face_down
	step_end

birchtorival:
	walk_right
	face_down
	delay_16
	walk_left
	face_down
	step_end

ontransition_birchlab_Text_0:
	.string "Buckeye: {PLAYER}! You got here just\n"
	.string "in time! This is my niece, Sylvia. She is\l"
	.string "also embarking on a journey through\l"
	.string "the Trawno region.$"

ontransition_birchlab_Text_1:
	.string "Sylvia: Nice to meet you! Are you\n"
	.string "getting your first Pokemon today as\l"
	.string "well? That's great!$"

ontransition_birchlab_Text_2:
	.string "Buckeye: Here on the table in front of\n"
	.string "me are three rare Pokemon. Due to the\l"
	.string "nature of my work, I will only have the\l"
	.string "ability to adequately raise one of\l"
	.string "them. Please consider each of them and\l"
	.string "choose carefully!$"

LittlerootTown_ProfessorBirchsLab_EventScript_Birch_Text_0:
	.string "Buckeye: Difficult decision, right? Go\n"
	.string "with your gut feeling!$"

LittlerootTown_ProfessorBirchsLab_EventScript_Birch_Text_1:
	.string "Buckeye: You'll do great {PLAYER}.$"

LittlerootTown_ProfessorBirchsLab_EventScript_Rival_Text_0:
	.string "Sylvia: Don't worry, I'll choose after\n"
	.string "you.$"

LittlerootTown_ProfessorBirchsLab_EventScript_Rival_Text_1:
	.string "Sylvia: I wonder where I'll go first...$"

cantleavelabwithoutpoke_Text_0:
	.string "Buckeye: Hey, {PLAYER}, you're not\n"
	.string "just leaving without a Pokemon are\l"
	.string "you?$"

LittlerootTown_ProfessorBirchsLab_EventScript_pokeballone_Text_0:
	.string "This Pokemon will be left in the care of\n"
	.string "Professor Buckeye.$"

LittlerootTown_ProfessorBirchsLab_EventScript_turtwigoption_Text_0:
	.string "Here lies a Pokeball containing the\n"
	.string "Pokemon Turtwig, do you wish to choose\l"
	.string "Turtwig?$"

LittlerootTown_ProfessorBirchsLab_EventScript_turtwigoption_Text_1:
	.string "Recieved the Pokemon Turtwig!$"

LittlerootTown_ProfessorBirchsLab_EventScript_turtwigoption_Text_2:
	.string "Bruh how the fuck do you not have room$"

LittlerootTown_ProfessorBirchsLab_EventScript_turtwigoption_Text_3:
	.string "You left the Pokeball alone.$"

LittlerootTown_ProfessorBirchsLab_EventScript_mudkipoption_Text_0:
	.string "Here lies a Pokeball containing the\n"
	.string "Pokemon Mudkip, do you wish to choose\l"
	.string "Mudkip?$"

LittlerootTown_ProfessorBirchsLab_EventScript_mudkipoption_Text_1:
	.string "Recieved the Pokemon Mudkip!$"

LittlerootTown_ProfessorBirchsLab_EventScript_charmanderoption_Text_0:
	.string "Here lies a Pokeball containing the\n"
	.string "Pokemon Charmander, do you wish to\l"
	.string "choose Charmander?$"

LittlerootTown_ProfessorBirchsLab_EventScript_charmanderoption_Text_1:
	.string "Recieved the Pokemon Charmander!$"

NicknamePartyMon_Text_0:
	.string "Give a nickname?$"

NicknameBoxMon_Text_0:
	.string "Transferred to PC.$"

rivalchoose_Text_0:
	.string "Nice choice {PLAYER}, what about you\n"
	.string "Sylvia?$"

rivalchoose_Text_1:
	.string "Sylvia: Okay. I've decided. This will be\n"
	.string "my choice!$"

rivalchoose_Text_2:
	.string "Buckeye: Nice choice {PLAYER}, what\n"
	.string "about you Sylvia?$"

givepokedex_Text_0:
	.string "Buckeye: I truly appreciate the both\n"
	.string "of you for taking on this\l"
	.string "responsibility. Those Pokemon will mark\l"
	.string "the beginning of the research into the\l"
	.string "vast variety of species that Trawno\l"
	.string "holds. Please take great care of them!\l"
	.string "Anyways, I have a couple things to give\l"
	.string "you before you are free to go.$"

givepokedex_Text_1:
	.string "You received the Pokedex!$"

givepokedex_Text_2:
	.string "Buckeye: With that device, you will be\n"
	.string "able to register any and all Pokemon\l"
	.string "that you find and capture as well as 10\l"
	.string "PokeBalls to help start you off. I wish\l"
	.string "the both of you the best of luck out\l"
	.string "there. For now I wil be finishing up\l"
	.string "some things around the lab.$"
