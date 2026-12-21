<!-- markdownlint-disable -->

# Vehicle

A class representing a game vehicle.

## Constructors

<a id="__call"></a>
```lua
Vehicle(handle)
```

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `handle` | `integer` | The RAGE script handle of the vehicle. |
## Methods

<a id="isdraft"></a>
## `IsDraft`

```lua
function Vehicle:IsDraft() end
```

### Returns

| Type | Description |
| --- | --- |
| `boolean` | isDraft Whether this vehicle is a draft animal vehicle. |

<a id="getnumdraftanimals"></a>
## `GetNumDraftAnimals`

```lua
function Vehicle:GetNumDraftAnimals() end
```

### Returns

| Type | Description |
| --- | --- |
| `integer` | numDrafts Number of draft animals attached to this vehicle. |

<a id="getpedinharness"></a>
## `GetPedInHarness`

```lua
function Vehicle:GetPedInHarness(slot) end
```

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `slot` | `integer` | The harness slot index (0-5). |

### Returns

| Type | Description |
| --- | --- |
| `Ped` | ped The ped in the specified harness slot, if any. |
