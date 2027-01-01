---@meta

--[[
This file can me imported into Lua scripts to have command hints
instead of having to look at the markdown reference. Example:

    local cmdmeta = require("CommandMeta") -- or whatever you named the file
    Commands.Call(cmdmeta.tptocamp) -- tptocamp shows information when hovered (feature's name, type, and description)

This is not necessary, just a convenience.
]]


return {
	braveheart = "braveheart", -- __BraveHeart__ _(Toggle)_: Your horse will never become scared, flee, or buck you off. Horse Godmode is highly recommended with this.
	flaminghooves = "flaminghooves", -- __Flaming Hooves__ _(Toggle)_: Your horse will have flaming hooves.
	horseclimbsteepslopes = "horseclimbsteepslopes", -- __Can Climb Steep Slopes__ _(Toggle)_: Your horse can climb up/down steep slopes without sliding.
	horsegodmode = "horsegodmode", -- __Godmode__ _(Toggle)_: Blocks all incoming damage for your horse
	horsemaskloop = "horsemaskloop", -- __Horse Mask__ _(Toggle)_: Automatically equips your selected horse mask.
	horsenoragdoll = "horsenoragdoll", -- __No Ragdoll__ _(Toggle)_: Your horse will never ragdoll
	horsesuperrun = "horsesuperrun", -- __Super Run__ _(Toggle)_: Your horse will run faster than normal
	keephorsebarsfilled = "keephorsebarsfilled", -- __Keep Horse Bars Filled__ _(Toggle)_: Keeps your horse's Health and Stamina filled
	keephorseclean = "keephorseclean", -- __Keep Horse Clean__ _(Toggle)_: Keeps your horse from being dirty
	keephorsecoresfilled = "keephorsecoresfilled", -- __Keep Horse Cores Filled__ _(Toggle)_: Keeps your horse's Health, Stamina and Deadeye cores filled
	hearall = "hearall", -- __Hear All Players__ _(Toggle)_: Hear the voice chat of every player on the map regardless of distance. This also makes everyone hear your voice chat
	playmusic = "playmusic", -- __Play Music__ _(Call To Action)_: Plays Arthurs last ride music
	revealall = "revealall", -- __Reveal All Players__ _(Toggle)_: Show all player blips from across the map
	newsession = "newsession", -- __Join New Session__ _(Call To Action)_: Seamlessly joins a new session
	leavesession = "leavesession", -- __Leave Session__ _(Call To Action)_: Leave the current session and go back to the landing page.
	bringall = "bringall", -- __Bring__ _(Call To Action)_: Teleport all players to you
	tpalltojail = "tpalltojail", -- __Teleport To Jail__ _(Call To Action)_: Teleport all players to a random Saint Denis jail cell
	tpalltowaypoint = "tpalltowaypoint", -- __Teleport To Waypoint__ _(Call To Action)_: Teleport all players to your active waypoint
	voicechatoverride = "voicechatoverride", -- __Voice Chat Override__ _(Toggle)_: Plays the audio.wav file in the project folder through voice chat. The wave file must be encoded with a mono 16 bit 16kHz PCM format. You have to reset voice chat settings whenever you load the menu for the sound to play
	cancelattachment = "cancelattachment", -- __Cancel Attachment__ _(Call To Action)_: Cancels current attachment
	maxsphonor = "maxsphonor", -- __Max Honor__ _(Call To Action)_: Sets Arthur's honor to the maximum value
	minsphonor = "minsphonor", -- __Min Honor__ _(Call To Action)_: Sets Arthur's honor to the minimum value
	givestorycash = "givestorycash", -- __Add Cash__ _(Call To Action)_: Adds cash to Arthur or John's inventory.
	moneyloopmp = "moneyloopmp", -- __Start Loop##moneyLoopMp__ _(Toggle)_: Drops random gold (0.4 - 2) and cash ($25 - $175) amounts on a loop at the specified timeout interval.
	aimbot = "aimbot", -- __Aimbot__ _(Toggle)_: Aims for you.
	antiafk = "antiafk", -- __Anti Afk__ _(Toggle)_: Prevents you from being idle kicked
	antihogtie = "antihogtie", -- __Anti Hogtie__ _(Toggle)_: Disable getting hogtied by other players.
	antilasso = "antilasso", -- __Anti Lasso__ _(Toggle)_: Disable getting lasso'd by other players.
	antimelee = "antimelee", -- __Anti Melee__ _(Toggle)_: Disables getting assaulted by other players.
	autocock = "autocock", -- __Auto Cock__ _(Toggle)_: Automatically cock your weapon.
	autotp = "autotp", -- __Auto TP to Waypoint__ _(Toggle)_: Automatically teleports you when you place a waypoint.
	clearcrimes = "clearcrimes", -- __Remove Bounties__ _(Call To Action)_: Removes all active bounties.
	climbsteepslopes = "climbsteepslopes", -- __Can Climb Steep Slopes__ _(Toggle)_: You can climb up/down steep slopes without sliding.
	drunk = "drunk", -- __Drunk__ _(Toggle)_: Makes you drunk.
	eagleeye = "eagleeye", -- __Eagle Eye__ _(Toggle)_: Enables infinite/always active Eagle Eye.
	forcechoke = "forcechoke", -- __Force Choke__ _(Toggle)_: Grabs Peds while holding aim and shoot buttons choking them until you release the shoot button then throws them
	freecam = "freecam", -- __Freecam__ _(Toggle)_: Detaches your camera and allows you to go anywhere!
	giveallammo = "giveallammo", -- __Give All Ammo__ _(Call To Action)_: Gives you all the kinds of ammo
	giveallitems = "giveallitems", -- __Give All Items__ _(Call To Action)_: Gives you all satchel items
	giveallweapons = "giveallweapons", -- __Give All Weapons__ _(Call To Action)_: Gives you all of the weapons
	godmode = "godmode", -- __God Mode__ _(Toggle)_: Blocks all incoming damage
	infiniteammo = "infiniteammo", -- __Infinite Ammo__ _(Toggle)_: You will never run out of ammo
	infiniteclip = "infiniteclip", -- __Infinite Clip__ _(Toggle)_: Have an endless clip in your gun
	invis = "invis", -- __Invisibility__ _(Toggle)_: Be invisible
	keepbarsfilled = "keepbarsfilled", -- __Keep Bars Filled__ _(Toggle)_: Keeps your Health, Stamina and Deadeye filled
	keepclean = "keepclean", -- __Keep Clean__ _(Toggle)_: Keeps your character from being dirty
	keepcoresfilled = "keepcoresfilled", -- __Keep Cores Filled__ _(Toggle)_: Keeps your Health, Stamina and Deadeye cores filled
	keepgunsclean = "keepgunsclean", -- __Keep Guns Clean__ _(Toggle)_: Keeps your Guns in Pristine condition
	undeadnightmare = "undeadnightmare", -- __Undead Nightmare__ _(Toggle)_: Undead Nightmare minigame
	neverwanted = "neverwanted", -- __Never Wanted__ _(Toggle)_: Toggle Never Wanted mode
	noclip = "noclip", -- __No Clip__ _(Toggle)_: Allows you to fly through the map
	noragdoll = "noragdoll", -- __No Ragdoll__ _(Toggle)_: You will never ragdoll
	nospread = "nospread", -- __No Spread__ _(Toggle)_: Always perfect accuracy on shots
	npcignore = "npcignore", -- __NPC Ignore__ _(Toggle)_: Makes all peds ignore you
	offtheradar = "offtheradar", -- __Off The Radar__ _(Toggle)_: You won't show up on the maps of other players
	quickskin = "quickskin", -- __Quick Skin__ _(Toggle)_: You will skin animals much faster
	fastmoonshine = "fastmoonshine", -- __Fast Moonshine__ _(Toggle)_: Speeds up moonshine production
	suicide = "suicide", -- __Suicide__ _(Call To Action)_: Kills you
	superjump = "superjump", -- __Super Jump__ _(Toggle)_: Jump higher than normal
	superpunch = "superpunch", -- __Superpunch__ _(Toggle)_: Makes your punches 100x more powerful
	superrun = "superrun", -- __Super Run__ _(Toggle)_: Run faster than normal
	tpmounttoself = "tpmounttoself", -- __Bring Horse__ _(Call To Action)_: Teleport your last horse to you
	tptocamp = "tptocamp", -- __Teleport To Camp__ _(Call To Action)_: Teleport to your camp
	tptonazar = "tptonazar", -- __Teleport To Madam Nazar__ _(Call To Action)_: Teleport to Madam Nazar's current location
	tptomoonshineshack = "tptomoonshineshack", -- __Teleport To Moonshine Shack__ _(Call To Action)_: Teleport to your moonshine shack
	tptomount = "tptomount", -- __Teleport To Horse__ _(Call To Action)_: Get on your horse from anywhere
	tptotraintrack = "tptotraintrack", -- __Teleport To Train Track__ _(Call To Action)_: Teleport to the nearest train track
	tptowaypoint = "tptowaypoint", -- __Teleport To Waypoint__ _(Call To Action)_: Teleport to your waypoint
	overridewhistle = "overridewhistle", -- __Modify Whistles__ _(Toggle)_: Modify your whistle tone
	spoofblip = "spoofblip", -- __Spoof Blip__ _(Toggle)_: Spoofs your blip for other players
	hidegod = "hidegod", -- __Hide Godmode__ _(Toggle)_: Hides godmode from other players
	hidespectate = "hidespectate", -- __Hide Spectate__ _(Toggle)_: Hides spectate from other players
	chathelper = "chathelper", -- __Chat__ _(Call To Action)_: Use this to open the chat
	vehiclenodetach = "vehiclenodetach", -- __Vehicle No Detach__ _(Toggle)_: Makes it much harder for draft animals to detach from your vehicle
	repairvehicle = "repairvehicle", -- __Repair Vehicle__ _(Call To Action)_: Fixes any damage to your current vehicle
	superbrake = "superbrake", -- __Super Brake__ _(Toggle)_: When the brake key is pressed, you will stop instantly
	superdrive = "superdrive", -- __Super Drive__ _(Toggle)_: Boosts your vehicle when pressing the forward key
	vehiclegodmode = "vehiclegodmode", -- __Vehicle God Mode__ _(Toggle)_: Blocks all incoming damage to your current vehicle
	bringobjs = "bringobjs", -- __Bring All Objects__ _(Call To Action)_: Teleports all game objects to you
	delobjs = "delobjs", -- __Delete All Objects__ _(Call To Action)_: Deletes all objects in the game world, including mission critical objects
	disableguardzones = "disableguardzones", -- __Disable Restricted Areas__ _(Toggle)_: Allows you to enter restricted areas
	eventoverrideenabled = "eventoverrideenabled", -- __Event Override__ _(Toggle)_: You may have to change sessions for the option to apply
	harrietsybau = "harrietsybau", -- __Shut Up, Harriet!__ _(Toggle)_: Stops Harriet from bitching about you killing animals.
	killallpeds = "killallpeds", -- __Kill All Peds__ _(Call To Action)_: Kills all peds in the game world
	killallenemies = "killallenemies", -- __Kill All Enemies__ _(Call To Action)_: Kills all enemies in the game world
	pedsriot = "pedsriot", -- __Peds Riot__ _(Toggle)_: Make peds/animals riot with various options
	removefow = "removefow", -- __Remove FOW__ _(Toggle)_: Removes the Fog of War from the minimap.
	fasttrain = "fasttrain", -- __Fast Train__ _(Toggle)_: Make trains go fast
}
