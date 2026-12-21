<!-- markdownlint-disable -->

# Vector2

A 2D Vector class.

## Constructors

<a id="__call"></a>
```lua
Vector2()
```
<a id="__call"></a>
```lua
Vector2(x, y)
```

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `x` | `number` |  |
| `y` | `number` |  |
## Operators

<a id="len"></a>
### `DIL1`

```lua
---@operator __len(): number
```

<a id="add"></a>
### `DIL1`

```lua
---@operator __add(Vector2|number): Vector2
```

<a id="sub"></a>
### `DIL1`

```lua
---@operator __sub(Vector2|number): Vector2
```

<a id="mul"></a>
### `DIL1`

```lua
---@operator __mul(Vector2|number): Vector2
```

<a id="div"></a>
### `DIL1`

```lua
---@operator __div(Vector2|number): Vector2
```

## Fields

| Name | Type | Description |
| --- | --- | --- |
| <a id="x"></a>`x` | `number` | The X component of the vector. |
| <a id="y"></a>`y` | `number` | The Y component of the vector. |

## Methods

<a id="iszero"></a>
## `IsZero`

```lua
function Vector2:IsZero() end
```

Returns true if all components of the vector are zero.

### Returns

| Type | Description |
| --- | --- |
| `boolean` |  |

<a id="magnitude"></a>
## `Magnitude`

```lua
function Vector2:Magnitude() end
```

Returns the magnitude of the vector. The length operator (`#`) does the same thing: `local mag = #myVec`

### Returns

| Type | Description |
| --- | --- |
| `number` | mag The magnitude of the vector. |

<a id="distance"></a>
## `Distance`

```lua
function Vector2:Distance(other) end
```

Returns the distance between this vector and another.

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `other` | `Vector2` |  |

### Returns

| Type | Description |
| --- | --- |
| `number` | dist The distance between the two vectors. |

<a id="lerp"></a>
## `Lerp`

```lua
function Vector2:Lerp(other, dt) end
```

Linearly interpolates this vector to target vector over delta time.

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `other` | `Vector2` |  |
| `dt` | `number` | Delta |

### Returns

| Type | Description |
| --- | --- |
| `Vector2` |  |
