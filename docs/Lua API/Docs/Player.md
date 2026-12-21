<!-- markdownlint-disable -->

# Player

A class representing a network player.

## Constructors

<a id="__call"></a>
```lua
Player(pid)
```

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `pid` | `integer` | The player's ID (0-31). |
## Methods

<a id="isvalid"></a>
## `IsValid`

```lua
function Player:IsValid() end
```

### Returns

| Type | Description |
| --- | --- |
| `boolean` |  |

<a id="ismodder"></a>
## `IsModder`

```lua
function Player:IsModder() end
```

### Returns

| Type | Description |
| --- | --- |
| `boolean` |  |

<a id="ishost"></a>
## `IsHost`

```lua
function Player:IsHost() end
```

### Returns

| Type | Description |
| --- | --- |
| `boolean` |  |

<a id="isfriend"></a>
## `IsFriend`

```lua
function Player:IsFriend() end
```

### Returns

| Type | Description |
| --- | --- |
| `boolean` |  |

<a id="getname"></a>
## `GetName`

```lua
function Player:GetName() end
```

### Returns

| Type | Description |
| --- | --- |
| `string` |  |

<a id="getid"></a>
## `GetId`

```lua
function Player:GetId() end
```

### Returns

| Type | Description |
| --- | --- |
| `integer` | pid The player's ID (0-31). |

<a id="getrid"></a>
## `GetRID`

```lua
function Player:GetRID() end
```

### Returns

| Type | Description |
| --- | --- |
| `integer` | rid The player's Rockstar ID. |

<a id="getped"></a>
## `GetPed`

```lua
function Player:GetPed() end
```

### Returns

| Type | Description |
| --- | --- |
| `Ped` | ped The player's [Ped](Ped.md) class instance. |

<a id="getrank"></a>
## `GetRank`

```lua
function Player:GetRank() end
```

### Returns

| Type | Description |
| --- | --- |
| `integer` | ped The player's current rank. |

<a id="gethonor"></a>
## `GetHonor`

```lua
function Player:GetHonor() end
```

### Returns

| Type | Description |
| --- | --- |
| `integer` | ped The player's current honor. |

<a id="getregionindex"></a>
## `GetRegionIndex`

```lua
function Player:GetRegionIndex() end
```

### Returns

| Type | Description |
| --- | --- |
| `integer` | region The player's current region number. |

<a id="getregionname"></a>
## `GetRegionName`

```lua
function Player:GetRegionName() end
```

### Returns

| Type | Description |
| --- | --- |
| `string` | region The player's current region name. |

<a id="getdistrictindex"></a>
## `GetDistrictIndex`

```lua
function Player:GetDistrictIndex() end
```

### Returns

| Type | Description |
| --- | --- |
| `integer` | district The player's camp location index. |

<a id="getdistrictname"></a>
## `GetDistrictName`

```lua
function Player:GetDistrictName() end
```

### Returns

| Type | Description |
| --- | --- |
| `string` | district The player's camp location name. |

<a id="getlanguageindex"></a>
## `GetLanguageIndex`

```lua
function Player:GetLanguageIndex() end
```

### Returns

| Type | Description |
| --- | --- |
| `integer` | lang The player's current language index. |

<a id="getlanguagename"></a>
## `GetLanguageName`

```lua
function Player:GetLanguageName() end
```

### Returns

| Type | Description |
| --- | --- |
| `string` | lang The player's current language name. |
