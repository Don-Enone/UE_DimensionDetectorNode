# DimensionDetector
<img width="760" height="647" alt="屏幕截图 2026-05-26 233218" src="https://github.com/user-attachments/assets/0e158122-7b9f-48b3-a98e-0b008122ff96" />

DimensionDetector is a lightweight Unreal Engine material editor plugin that adds a custom **Dimension Detector** node.

The node checks the dimension of the connected material input at compile time and outputs a debug color:

| Input type | Example | Output color |
| --- | --- | --- |
| `float` / `float1` | Scalar value | Red `(1, 0, 0)` |
| `float2` | TexCoord / UV | Green `(0, 1, 0)` |
| `float3` | Normal / World Position | Blue `(0, 0, 1)` |
| `float4` | RGBA texture sample | White `(1, 1, 1)` |

This is useful for quickly visualizing what kind of vector dimension is flowing through a material graph.

## Installation

1. Copy `Plugins/DimensionDetector` into your Unreal Engine project root.
2. Regenerate your project files.
3. Rebuild the project.
4. Enable the plugin in Unreal Engine if prompted.
5. Open the Material Editor and search for **Dimension Detector**.

Expected project layout:

```text
YourProject/
  Plugins/
    DimensionDetector/
      DimensionDetector.uplugin
      Source/
```

## Usage

In the Material Editor:

1. Add a **Dimension Detector** node.
2. Connect any material expression to the `In` input.
3. Connect the node output to Base Color, Emissive Color, or another `float3` input.

The node returns:

```hlsl
float  -> float3(1, 0, 0)
float2 -> float3(0, 1, 0)
float3 -> float3(0, 0, 1)
float4 -> float3(1, 1, 1)
```

## Compatibility

This plugin is implemented as a C++ Unreal Engine material expression. It is intended for UE4-style projects and may also work in UE5 with minor API adjustments if Epic changes material compiler enums or editor integration APIs.

## Repository Description

Unreal Engine material editor plugin that visualizes the dimension of a connected material node input as a debug color.

## License

MIT License. See [LICENSE](LICENSE).
