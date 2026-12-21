<!-- markdownlint-disable -->

# Vector4

A 4D vector class.

## Constructors

<a id="__call"></a>
```lua
Vector4()
```
<a id="__call"></a>
```lua
Vector4(x, y, z, w)
```

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `x` | `number` |  |
| `y` | `number` |  |
| `z` | `number` |  |
| `w` | `number` |  |
## Operators

<a id="len"></a>
### `DIL1`

```lua
---@operator __len(): number
```

<a id="add"></a>
### `DIL1`

```lua
---@operator __add(Vector4|number): Vector4
```

<a id="sub"></a>
### `DIL1`

```lua
---@operator __sub(Vector4|number): Vector4
```

<a id="mul"></a>
### `DIL1`

```lua
---@operator __mul(Vector4|number): Vector4
```

<a id="div"></a>
### `DIL1`

```lua
---@operator __div(Vector4|number): Vector4
```

## Fields

| Name | Type | Description |
| --- | --- | --- |
| <a id="x"></a>`x` | `number` | The X component of the vector. |
| <a id="y"></a>`y` | `number` | The Y component of the vector. |
| <a id="z"></a>`z` | `number` | The Z component of the vector. |
| <a id="w"></a>`w` | `number` | The W component of the vector. |

## Methods

<a id="iszero"></a>
## `IsZero`

```lua
function Vector4:IsZero() end
```

Returns true if all components of the vector are zero.

### Returns

| Type | Description |
| --- | --- |
| `boolean` |  |

<a id="magnitude"></a>
## `Magnitude`

```lua
function Vector4:Magnitude() end
```

Returns the magnitude of the vector. The length operator (`#`) does the same thing: `local mag = #myVec`

### Returns

| Type | Description |
| --- | --- |
| `number` | mag The magnitude of the vector. |

<a id="distance"></a>
## `Distance`

```lua
function Vector4:Distance(other) end
```

Returns the distance between this vector and another.

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `other` | `Vector4` |  |

### Returns

| Type | Description |
| --- | --- |
| `number` | dist The distance between the two vectors. |

<a id="lerp"></a>
## `Lerp`

```lua
function Vector4:Lerp(other, dt) end
```

Linearly interpolates this vector to target vector over delta time.

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `other` | `Vector4` |  |
| `dt` | `number` | Delta |

### Returns

| Type | Description |
| --- | --- |
| `Vector4` |  |
