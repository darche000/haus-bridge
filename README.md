# HAUSBridge

**Unreal Engine 5.8 plugin** that imports parametric models from the [HAUS](https://github.com/darche000/haus) architecture engine.

## What it does

Reads HAUS's `model.json` and `layout.json` → creates Unreal static meshes with proper materials and metadata. Supports hot-reload when HAUS re-solves.

```
HAUS solve → model.json → HAUSBridge → UStaticMesh actors with materials + metadata
```

## Setup

1. Copy this plugin to your UE project's `Plugins/` folder, or add to Engine plugins
2. Enable **HAUSBridge** in Edit → Plugins
3. Open the HAUS panel: Window → HAUS Import

## Usage

### From the Editor Panel
1. Set the **HAUS Project Path** to your project's `out/` directory (containing `model.json`)
2. Click **Import** — meshes spawn in the world with correct materials and metadata
3. Toggle **Auto-Reload** to watch for changes when you re-solve

### From Blueprint
- `HAUSBuildingActor` is spawnable from Blueprints
- Call `ImportFromPath(FString Path)` to load a model
- Metadata available via `GetHAUSTags()` on each mesh component

### Material Mapping
| HAUS Material | UE Material |
|---|---|
| Steel_UB, Steel_UC, Steel_PFC | M_HAUS_Steel |
| Concrete_Slab, Concrete_Footing | M_HAUS_Concrete |
| Timber_Frame, Timber_Cladding | M_HAUS_Timber |
| Glass_Clear, Glass_Obscure | M_HAUS_Glass |
| Plaster_Board | M_HAUS_Plaster |

### glTF Fallback
For complex models, use the CLI tool to convert model.json → .glb, then import via UE's glTF importer:

```bash
cd tools/gltf-export
npm install
node convert.mjs path/to/model.json output.glb
```

## Architecture

```
Source/
├─ HAUSBridge/              Runtime module
│  ├─ HAUSModelParser.h     JSON → FHAUSModelData
│  ├─ HAUSMeshBuilder.h     FHAUSModelData → UStaticMesh
│  ├─ HAUSMaterialMapper.h  HAUS material names → UE materials
│  ├─ HAUSFileWatcher.h     Directory watcher for hot-reload
│  └─ HAUSBuildingActor.h   Root actor holding all meshes
├─ HAUSBridgeEditor/        Editor module
│  └─ HAUSImportPanel.h     Slate UI panel
```

## model.json Schema

HAUS outputs Three.js-compatible JSON. The parser handles:
- `geometries[]` — BufferGeometry with position/normal attributes and index
- `materials[]` — MeshStandardMaterial with color, metalness, roughness
- `object` — Scene graph with Mesh nodes and `userData` metadata

## Coordinate Conversion

Three.js is Y-up, Unreal is Z-up. The parser swaps Y↔Z and scales from metres to centimetres (Unreal's default unit).
