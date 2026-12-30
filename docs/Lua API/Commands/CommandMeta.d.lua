---@meta

--[[
This file can me imported into Lua scripts to have command hints
so instead of having to look at the markdown doc, you can simply
index this table. Example:

local cmdmeta = require("CommandMeta") -- or whatever you named the file
Commands.Call(cmdmeta.tptocamp) -- tptocamp shows information when hovered (menu feature's name and description)

This is not necessary, just a convenience.
]]


return {
	newsession = "newsession", -- __Join New Session:__ Seamlessly joins a new session
	playmusic = "playmusic", -- __Play Music:__ Plays Arthurs last ride music
	bringall = "bringall", -- __Bring:__ Teleport all players to you
	tpalltojail = "tpalltojail", -- __Teleport To Jail:__ Teleport all players to a random Saint Denis jail cell
	tpalltowaypoint = "tpalltowaypoint", -- __Teleport To Waypoint:__ Teleport all players to your active waypoint
	cancelattachment = "cancelattachment", -- __Cancel Attachment:__ Cancels current attachment
	maxsphonor = "maxsphonor", -- __Max Honor:__ Sets Arthur's honor to the maximum value
	minsphonor = "minsphonor", -- __Min Honor:__ Sets Arthur's honor to the minimum value
	givestorycash = "givestorycash", -- __Add Cash:__ Adds $10,000 to Arthurs cash
	clearcrimes = "clearcrimes", -- __Remove Bounties:__ Removes all active bounties.
	giveallammo = "giveallammo", -- __Give All Ammo:__ Gives you all the kinds of ammo
	giveallitems = "giveallitems", -- __Give All Items:__ Gives you all satchel items
	giveallweapons = "giveallweapons", -- __Give All Weapons:__ Gives you all of the weapons
	suicide = "suicide", -- __Suicide:__ Kills you
	tpmounttoself = "tpmounttoself", -- __Bring Horse:__ Teleport your last horse to you
	tptocamp = "tptocamp", -- __Teleport To Camp:__ Teleport to your camp
	tptonazar = "tptonazar", -- __Teleport To Madam Nazar:__ Teleport to Madam Nazar's current location
	tptomoonshineshack = "tptomoonshineshack", -- __Teleport To Moonshine Shack:__ Teleport to your moonshine shack
	tptomount = "tptomount", -- __Teleport To Horse:__ Get on your horse from anywhere
	tptotraintrack = "tptotraintrack", -- __Teleport To Train Track:__ Teleport to the nearest train track
	tptowaypoint = "tptowaypoint", -- __Teleport To Waypoint:__ Teleport to your waypoint
	hidegod = "hidegod", -- __Hide Godmode:__ Hides godmode from other players
	hidespectate = "hidespectate", -- __Hide Spectate:__ Hides spectate from other players
	chathelper = "chathelper", -- __Chat:__ Use this to open the chat
	repairvehicle = "repairvehicle", -- __Repair Vehicle:__ Fixes any damage to your current vehicle
	bringobjs = "bringobjs", -- __Bring All Objects:__ Teleports all game objects to you
	delobjs = "delobjs", -- __Delete All Objects:__ Deletes all objects in the game world, including mission critical objects
	harrietsybau = "harrietsybau", -- __Shut Up, Harriet!:__ Stops Harriet from bitching about you killing animals.
	killallpeds = "killallpeds", -- __Kill All Peds:__ Kills all peds in the game world
	killallenemies = "killallenemies", -- __Kill All Enemies:__ Kills all enemies in the game world
}
