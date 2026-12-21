<!-- markdownlint-disable -->

# Pointer

Provides memory read/write functions.

## Constructors

<a id="__call"></a>
```lua
Pointer(address)
```

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `address` | `integer` |  |
## Operators

<a id="add"></a>
### `DIL1`

```lua
---@operator __add(integer): Pointer
```

<a id="sub"></a>
### `DIL1`

```lua
---@operator __sub(integer): Pointer
```

## Methods

<a id="add"></a>
## `Add`

```lua
function Pointer:Add(offset) end
```

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `offset` | `integer` | The offset to add |

### Returns

| Type | Description |
| --- | --- |
| `Pointer` | ptr A new pointer at the new address. |

<a id="sub"></a>
## `Sub`

```lua
function Pointer:Sub(offset) end
```

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `offset` | `integer` | The offset to subtract. |

### Returns

| Type | Description |
| --- | --- |
| `Pointer` | ptr A new pointer at the new address. |

<a id="rip"></a>
## `Rip`

```lua
function Pointer:Rip() end
```

### Returns

| Type | Description |
| --- | --- |
| `Pointer` | ptr A new pointer at the resolved RIP-relative address. |

<a id="deref"></a>
## `Deref`

```lua
function Pointer:Deref() end
```

Returns a new pointer at the referenced address.

### Returns

| Type | Description |
| --- | --- |
| `Pointer` | ptr |

<a id="getaddress"></a>
## `GetAddress`

```lua
function Pointer:GetAddress() end
```

### Returns

| Type | Description |
| --- | --- |
| `integer` | address The pointer's memory address. |

<a id="setaddress"></a>
## `SetAddress`

```lua
function Pointer:SetAddress(addr) end
```

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `addr` | `integer` |  |

<a id="isnull"></a>
## `IsNull`

```lua
function Pointer:IsNull() end
```

### Returns

| Type | Description |
| --- | --- |
| `boolean` |  |

<a id="isvalid"></a>
## `IsValid`

```lua
function Pointer:IsValid() end
```

### Returns

| Type | Description |
| --- | --- |
| `boolean` |  |

<a id="readbytes"></a>
## `ReadBytes`

```lua
function Pointer:ReadBytes(numOfBytes) end
```

Reads up to `n` number of bytes

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `numOfBytes` | `integer` | Number of bytes to read. |

### Returns

| Type | Description |
| --- | --- |
| `table<integer,integer>` | byteArray An array of bytes |

<a id="readstring"></a>
## `ReadString`

```lua
function Pointer:ReadString() end
```

### Returns

| Type | Description |
| --- | --- |
| `string` |  |

<a id="readint"></a>
## `ReadInt`

```lua
function Pointer:ReadInt() end
```

Reads an integer

### Returns

| Type | Description |
| --- | --- |
| `integer` | int value |

<a id="readint8"></a>
## `ReadInt8`

```lua
function Pointer:ReadInt8() end
```

Reads a signed 8bit integer

### Returns

| Type | Description |
| --- | --- |
| `integer` | s8 value |

<a id="readuint8"></a>
## `ReadUint8`

```lua
function Pointer:ReadUint8() end
```

Reads an unsigned 8bit integer

### Returns

| Type | Description |
| --- | --- |
| `integer` | u8 value |

<a id="readint16"></a>
## `ReadInt16`

```lua
function Pointer:ReadInt16() end
```

Reads a signed 16bit integer

### Returns

| Type | Description |
| --- | --- |
| `integer` | s16 value |

<a id="readuint16"></a>
## `ReadUint16`

```lua
function Pointer:ReadUint16() end
```

Reads an unsigned 16bit integer

### Returns

| Type | Description |
| --- | --- |
| `integer` | u16 value |

<a id="readint32"></a>
## `ReadInt32`

```lua
function Pointer:ReadInt32() end
```

Reads a signed 32bit integer

### Returns

| Type | Description |
| --- | --- |
| `integer` | s32 value |

<a id="readuint32"></a>
## `ReadUint32`

```lua
function Pointer:ReadUint32() end
```

Reads an unsigned 32bit integer

### Returns

| Type | Description |
| --- | --- |
| `integer` | u32 value |

<a id="readint64"></a>
## `ReadInt64`

```lua
function Pointer:ReadInt64() end
```

Reads a signed 64bit integer

### Returns

| Type | Description |
| --- | --- |
| `integer` | s64 value |

<a id="readuint64"></a>
## `ReadUint64`

```lua
function Pointer:ReadUint64() end
```

Reads an unsigned 64bit integer

### Returns

| Type | Description |
| --- | --- |
| `integer` | u64 value |

<a id="readfloat"></a>
## `ReadFloat`

```lua
function Pointer:ReadFloat() end
```

Reads a float

### Returns

| Type | Description |
| --- | --- |
| `number` |  |

<a id="writebytes"></a>
## `WriteBytes`

```lua
function Pointer:WriteBytes(byteArray) end
```

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `byteArray` | `{[integer]: integer}` | An array of bytes. This **MUST** be a contiguous int array, otherwise the method will thorw. |

<a id="writestring"></a>
## `WriteString`

```lua
function Pointer:WriteString(str) end
```

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `str` | `string` |  |

<a id="writeint"></a>
## `WriteInt`

```lua
function Pointer:WriteInt(value) end
```

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `value` | `integer` |  |

<a id="writeint8"></a>
## `WriteInt8`

```lua
function Pointer:WriteInt8(s8) end
```

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `s8` | `integer` |  |

<a id="writeuint8"></a>
## `WriteUint8`

```lua
function Pointer:WriteUint8(u8) end
```

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `u8` | `integer` |  |

<a id="writeint16"></a>
## `WriteInt16`

```lua
function Pointer:WriteInt16(s16) end
```

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `s16` | `integer` |  |

<a id="writeuint16"></a>
## `WriteUint16`

```lua
function Pointer:WriteUint16(u16) end
```

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `u16` | `integer` |  |

<a id="writeint32"></a>
## `WriteInt32`

```lua
function Pointer:WriteInt32(s32) end
```

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `s32` | `integer` |  |

<a id="writeuint32"></a>
## `WriteUint32`

```lua
function Pointer:WriteUint32(u32) end
```

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `u32` | `integer` |  |

<a id="writeint64"></a>
## `WriteInt64`

```lua
function Pointer:WriteInt64(s64) end
```

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `s64` | `integer` |  |

<a id="writeuint64"></a>
## `WriteUint64`

```lua
function Pointer:WriteUint64(u64) end
```

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `u64` | `integer` |  |

<a id="writefloat"></a>
## `WriteFloat`

```lua
function Pointer:WriteFloat(v) end
```

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `v` | `number` |  |

<a id="addbytepatch"></a>
## `AddBytePatch`

```lua
function Pointer:AddBytePatch(byteArray) end
```

Adds a `BytePatch` object and returns it.

### Parameters

| Name | Type | Description |
| --- | --- | --- |
| `byteArray` | `{ [integer]: integer }` | An array of bytes. Example: `{ 0x90, 0x90, 0x90 }`. This **MUST** be a contiguous int array, otherwise the method will thorw. |

### Returns

| Type | Description |
| --- | --- |
| `BytePatch?` | patch A `BytePatch` object or nil |
