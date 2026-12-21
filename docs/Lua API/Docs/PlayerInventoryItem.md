<!-- markdownlint-disable -->

# PlayerInventoryItem

Represents an item in your inventory. Can not be constructed.

## Methods

<a id="isvalid"></a>
## `IsValid`

```lua
function PlayerInventoryItem:IsValid() end
```

### Returns

| Type | Description |
| --- | --- |
| `boolean` |  |

<a id="getpointer"></a>
## `GetPointer`

```lua
function PlayerInventoryItem:GetPointer() end
```

### Returns

| Type | Description |
| --- | --- |
| `Pointer` |  |

<a id="gethash"></a>
## `GetHash`

```lua
function PlayerInventoryItem:GetHash() end
```

RAGE JOAAT hash

### Returns

| Type | Description |
| --- | --- |
| `integer` |  |

<a id="getcategoryhash"></a>
## `GetCategoryHash`

```lua
function PlayerInventoryItem:GetCategoryHash() end
```

RAGE JOAAT hash

### Returns

| Type | Description |
| --- | --- |
| `integer` |  |

<a id="getname"></a>
## `GetName`

```lua
function PlayerInventoryItem:GetName() end
```

### Returns

| Type | Description |
| --- | --- |
| `string` |  |

<a id="getamount"></a>
## `GetAmount`

```lua
function PlayerInventoryItem:GetAmount() end
```

Returns the current amount of this item.

### Returns

| Type | Description |
| --- | --- |
| `integer` | amount |

<a id="setamount"></a>
## `SetAmount`

```lua
function PlayerInventoryItem:SetAmount(amount) end
```

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `amount` | `integer` |  |
