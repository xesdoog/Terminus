<!-- markdownlint-disable -->

# Commands

A list of all menu commands that can be invoked from Lua.

Some commands immediately execute a callback when invoked _(type: `Call To Action`)_ while others set menu features on/off _(type: `Toggle`)_.


## Usage:

```Lua
Commands.Call("bringall")
```

### BraveHeart

| Command | Type | Description |
| --- | --- | --- |
| braveheart| Toggle | Your horse will never become scared, flee, or buck you off. Horse Godmode is highly recommended with this. |

### Flaming Hooves

| Command | Type | Description |
| --- | --- | --- |
| flaminghooves| Toggle | Your horse will have flaming hooves. |

### Can Climb Steep Slopes

| Command | Type | Description |
| --- | --- | --- |
| horseclimbsteepslopes| Toggle | Your horse can climb up/down steep slopes without sliding. |

### Godmode

| Command | Type | Description |
| --- | --- | --- |
| horsegodmode| Toggle | Blocks all incoming damage for your horse |

### Horse Mask

| Command | Type | Description |
| --- | --- | --- |
| horsemaskloop| Toggle | Automatically equips your selected horse mask. |

### No Ragdoll

| Command | Type | Description |
| --- | --- | --- |
| horsenoragdoll| Toggle | Your horse will never ragdoll |

### Super Run

| Command | Type | Description |
| --- | --- | --- |
| horsesuperrun| Toggle | Your horse will run faster than normal |

### Keep Horse Bars Filled

| Command | Type | Description |
| --- | --- | --- |
| keephorsebarsfilled| Toggle | Keeps your horse's Health and Stamina filled |

### Keep Horse Clean

| Command | Type | Description |
| --- | --- | --- |
| keephorseclean| Toggle | Keeps your horse from being dirty |

### Keep Horse Cores Filled

| Command | Type | Description |
| --- | --- | --- |
| keephorsecoresfilled| Toggle | Keeps your horse's Health, Stamina and Deadeye cores filled |

### Hear All Players

| Command | Type | Description |
| --- | --- | --- |
| hearall| Toggle | Hear the voice chat of every player on the map regardless of distance. This also makes everyone hear your voice chat |

### Play Music

| Command | Type | Description |
| --- | --- | --- |
| playmusic| Call To Action | Plays Arthurs last ride music |

### Reveal All Players

| Command | Type | Description |
| --- | --- | --- |
| revealall| Toggle | Show all player blips from across the map |

### Join New Session

| Command | Type | Description |
| --- | --- | --- |
| newsession| Call To Action | Seamlessly joins a new session |

### Leave Session

| Command | Type | Description |
| --- | --- | --- |
| leavesession| Call To Action | Leave the current session and go back to the landing page. |

### Bring

| Command | Type | Description |
| --- | --- | --- |
| bringall| Call To Action | Teleport all players to you |

### Teleport To Jail

| Command | Type | Description |
| --- | --- | --- |
| tpalltojail| Call To Action | Teleport all players to a random Saint Denis jail cell |

### Teleport To Waypoint

| Command | Type | Description |
| --- | --- | --- |
| tpalltowaypoint| Call To Action | Teleport all players to your active waypoint |

### Voice Chat Override

| Command | Type | Description |
| --- | --- | --- |
| voicechatoverride| Toggle | Plays the audio.wav file in the project folder through voice chat. The wave file must be encoded with a mono 16 bit 16kHz PCM format. You have to reset voice chat settings whenever you load the menu for the sound to play |

### Cancel Attachment

| Command | Type | Description |
| --- | --- | --- |
| cancelattachment| Call To Action | Cancels current attachment |

### Max Honor

| Command | Type | Description |
| --- | --- | --- |
| maxsphonor| Call To Action | Sets Arthur's honor to the maximum value |

### Min Honor

| Command | Type | Description |
| --- | --- | --- |
| minsphonor| Call To Action | Sets Arthur's honor to the minimum value |

### Add Cash

| Command | Type | Description |
| --- | --- | --- |
| givestorycash| Call To Action | Adds cash to Arthur or John's inventory. |

### Start Loop##moneyLoopMp

| Command | Type | Description |
| --- | --- | --- |
| moneyloopmp| Toggle | Drops random gold (0.4 - 2) and cash ($25 - $175) amounts on a loop at the specified timeout interval. |

### Aimbot

| Command | Type | Description |
| --- | --- | --- |
| aimbot| Toggle | Aims for you. |

### Anti Afk

| Command | Type | Description |
| --- | --- | --- |
| antiafk| Toggle | Prevents you from being idle kicked |

### Anti Hogtie

| Command | Type | Description |
| --- | --- | --- |
| antihogtie| Toggle | Disable getting hogtied by other players. |

### Anti Lasso

| Command | Type | Description |
| --- | --- | --- |
| antilasso| Toggle | Disable getting lasso'd by other players. |

### Anti Melee

| Command | Type | Description |
| --- | --- | --- |
| antimelee| Toggle | Disables getting assaulted by other players. |

### Auto Cock

| Command | Type | Description |
| --- | --- | --- |
| autocock| Toggle | Automatically cock your weapon. |

### Auto TP to Waypoint

| Command | Type | Description |
| --- | --- | --- |
| autotp| Toggle | Automatically teleports you when you place a waypoint. |

### Remove Bounties

| Command | Type | Description |
| --- | --- | --- |
| clearcrimes| Call To Action | Removes all active bounties. |

### Can Climb Steep Slopes

| Command | Type | Description |
| --- | --- | --- |
| climbsteepslopes| Toggle | You can climb up/down steep slopes without sliding. |

### Drunk

| Command | Type | Description |
| --- | --- | --- |
| drunk| Toggle | Makes you drunk. |

### Eagle Eye

| Command | Type | Description |
| --- | --- | --- |
| eagleeye| Toggle | Enables infinite/always active Eagle Eye. |

### Force Choke

| Command | Type | Description |
| --- | --- | --- |
| forcechoke| Toggle | Grabs Peds while holding aim and shoot buttons choking them until you release the shoot button then throws them |

### Freecam

| Command | Type | Description |
| --- | --- | --- |
| freecam| Toggle | Detaches your camera and allows you to go anywhere! |

### Give All Ammo

| Command | Type | Description |
| --- | --- | --- |
| giveallammo| Call To Action | Gives you all the kinds of ammo |

### Give All Items

| Command | Type | Description |
| --- | --- | --- |
| giveallitems| Call To Action | Gives you all satchel items |

### Give All Weapons

| Command | Type | Description |
| --- | --- | --- |
| giveallweapons| Call To Action | Gives you all of the weapons |

### God Mode

| Command | Type | Description |
| --- | --- | --- |
| godmode| Toggle | Blocks all incoming damage |

### Infinite Ammo

| Command | Type | Description |
| --- | --- | --- |
| infiniteammo| Toggle | You will never run out of ammo |

### Infinite Clip

| Command | Type | Description |
| --- | --- | --- |
| infiniteclip| Toggle | Have an endless clip in your gun |

### Invisibility

| Command | Type | Description |
| --- | --- | --- |
| invis| Toggle | Be invisible |

### Keep Bars Filled

| Command | Type | Description |
| --- | --- | --- |
| keepbarsfilled| Toggle | Keeps your Health, Stamina and Deadeye filled |

### Keep Clean

| Command | Type | Description |
| --- | --- | --- |
| keepclean| Toggle | Keeps your character from being dirty |

### Keep Cores Filled

| Command | Type | Description |
| --- | --- | --- |
| keepcoresfilled| Toggle | Keeps your Health, Stamina and Deadeye cores filled |

### Keep Guns Clean

| Command | Type | Description |
| --- | --- | --- |
| keepgunsclean| Toggle | Keeps your Guns in Pristine condition |

### Undead Nightmare

| Command | Type | Description |
| --- | --- | --- |
| undeadnightmare| Toggle | Undead Nightmare minigame |

### Never Wanted

| Command | Type | Description |
| --- | --- | --- |
| neverwanted| Toggle | Toggle Never Wanted mode |

### No Clip

| Command | Type | Description |
| --- | --- | --- |
| noclip| Toggle | Allows you to fly through the map |

### No Ragdoll

| Command | Type | Description |
| --- | --- | --- |
| noragdoll| Toggle | You will never ragdoll |

### No Spread

| Command | Type | Description |
| --- | --- | --- |
| nospread| Toggle | Always perfect accuracy on shots |

### NPC Ignore

| Command | Type | Description |
| --- | --- | --- |
| npcignore| Toggle | Makes all peds ignore you |

### Off The Radar

| Command | Type | Description |
| --- | --- | --- |
| offtheradar| Toggle | You won't show up on the maps of other players |

### Quick Skin

| Command | Type | Description |
| --- | --- | --- |
| quickskin| Toggle | You will skin animals much faster |

### Fast Moonshine

| Command | Type | Description |
| --- | --- | --- |
| fastmoonshine| Toggle | Speeds up moonshine production |

### Suicide

| Command | Type | Description |
| --- | --- | --- |
| suicide| Call To Action | Kills you |

### Super Jump

| Command | Type | Description |
| --- | --- | --- |
| superjump| Toggle | Jump higher than normal |

### Superpunch

| Command | Type | Description |
| --- | --- | --- |
| superpunch| Toggle | Makes your punches 100x more powerful |

### Super Run

| Command | Type | Description |
| --- | --- | --- |
| superrun| Toggle | Run faster than normal |

### Bring Horse

| Command | Type | Description |
| --- | --- | --- |
| tpmounttoself| Call To Action | Teleport your last horse to you |

### Teleport To Camp

| Command | Type | Description |
| --- | --- | --- |
| tptocamp| Call To Action | Teleport to your camp |

### Teleport To Madam Nazar

| Command | Type | Description |
| --- | --- | --- |
| tptonazar| Call To Action | Teleport to Madam Nazar's current location |

### Teleport To Moonshine Shack

| Command | Type | Description |
| --- | --- | --- |
| tptomoonshineshack| Call To Action | Teleport to your moonshine shack |

### Teleport To Horse

| Command | Type | Description |
| --- | --- | --- |
| tptomount| Call To Action | Get on your horse from anywhere |

### Teleport To Train Track

| Command | Type | Description |
| --- | --- | --- |
| tptotraintrack| Call To Action | Teleport to the nearest train track |

### Teleport To Waypoint

| Command | Type | Description |
| --- | --- | --- |
| tptowaypoint| Call To Action | Teleport to your waypoint |

### Modify Whistles

| Command | Type | Description |
| --- | --- | --- |
| overridewhistle| Toggle | Modify your whistle tone |

### Spoof Blip

| Command | Type | Description |
| --- | --- | --- |
| spoofblip| Toggle | Spoofs your blip for other players |

### Hide Godmode

| Command | Type | Description |
| --- | --- | --- |
| hidegod| Toggle | Hides godmode from other players |

### Hide Spectate

| Command | Type | Description |
| --- | --- | --- |
| hidespectate| Toggle | Hides spectate from other players |

### Chat

| Command | Type | Description |
| --- | --- | --- |
| chathelper| Call To Action | Use this to open the chat |

### Vehicle No Detach

| Command | Type | Description |
| --- | --- | --- |
| vehiclenodetach| Toggle | Makes it much harder for draft animals to detach from your vehicle |

### Repair Vehicle

| Command | Type | Description |
| --- | --- | --- |
| repairvehicle| Call To Action | Fixes any damage to your current vehicle |

### Super Brake

| Command | Type | Description |
| --- | --- | --- |
| superbrake| Toggle | When the brake key is pressed, you will stop instantly |

### Super Drive

| Command | Type | Description |
| --- | --- | --- |
| superdrive| Toggle | Boosts your vehicle when pressing the forward key |

### Vehicle God Mode

| Command | Type | Description |
| --- | --- | --- |
| vehiclegodmode| Toggle | Blocks all incoming damage to your current vehicle |

### Bring All Objects

| Command | Type | Description |
| --- | --- | --- |
| bringobjs| Call To Action | Teleports all game objects to you |

### Delete All Objects

| Command | Type | Description |
| --- | --- | --- |
| delobjs| Call To Action | Deletes all objects in the game world, including mission critical objects |

### Disable Restricted Areas

| Command | Type | Description |
| --- | --- | --- |
| disableguardzones| Toggle | Allows you to enter restricted areas |

### Event Override

| Command | Type | Description |
| --- | --- | --- |
| eventoverrideenabled| Toggle | You may have to change sessions for the option to apply |

### Shut Up, Harriet!

| Command | Type | Description |
| --- | --- | --- |
| harrietsybau| Toggle | Stops Harriet from bitching about you killing animals. |

### Kill All Peds

| Command | Type | Description |
| --- | --- | --- |
| killallpeds| Call To Action | Kills all peds in the game world |

### Kill All Enemies

| Command | Type | Description |
| --- | --- | --- |
| killallenemies| Call To Action | Kills all enemies in the game world |

### Peds Riot

| Command | Type | Description |
| --- | --- | --- |
| pedsriot| Toggle | Make peds/animals riot with various options |

### Remove FOW

| Command | Type | Description |
| --- | --- | --- |
| removefow| Toggle | Removes the Fog of War from the minimap. |

### Fast Train

| Command | Type | Description |
| --- | --- | --- |
| fasttrain| Toggle | Make trains go fast |


