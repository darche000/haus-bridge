# HAUSBridge

**Unreal Engine 5.8 plugin** that imports parametric models from the [HAUS](https://github.com/darche000/haus) architecture engine.

## What it does

Reads HAUS's native `model.json` → creates Unreal static meshes with proper materials and metadata. Supports hot-reload when HAUS re-solves.

```
HAUS solve → model.json → HAUSBridge → 1000+ UStaticMesh actors with materials + metadata
```

## Setup

1. Copy this plugin to your UE project's `Plugins/` folder
2. Enable **HAUSBridge** in Edit → Plugins
3. Open: Window → HAUS Import

## Usage

### Editor Panel
1. Set **HAUS Project Path** to your project's `out/` directory
2. Click **Import** — meshes spawn with correct materials
3. Toggle **Auto-Reload** to watch for changes

### Blueprint
- `AHAUSBuildingActor` is spawnable
- `ImportFromPath(FString)` / `Reimport()` / `SetAutoReload(bool)`
- `GetComponentsByLayer("structure.steel.column")` — filter by layer
- Component tags: `partID`, `layer=...`, `role=...`, `material=...`, `profile=...`

### Material Mapping
HAUS materials are keyed by type. The plugin auto-maps:
| HAUS Key | Description | UE Appearance |
|---|---|---|
| `steel.structural` | Hot-dip galvanised steel | Dark metallic grey |
| `steel.sheet` | Colorbond sheet | Dark grey |
| `steel.light` | Light gauge framing | Light grey |
| `concrete.slab` | Reinforced concrete N25 | Warm grey |
| `timber.lining` | Timber joinery | Warm brown |
| `plywood.structural` | Structural plywood | Tan |
| `glass` | Double glazed IGU | Translucent blue |
| `plasterboard` | 13mm plasterboard | Off-white |
| `insulation.batt` | Glasswool batt | Yellow-beige |
| `blockwork` | Reinforced blockwork | Grey |

All colours come directly from HAUS's `materials` dict (hex values).

## model.json Schema

HAUS outputs its own format (NOT Three.js). Key sections:
- `parts[]` — geometry: flat position arrays (mm, Z-up), triangle indices, edge lines
- `materials{}` — keyed by ID, hex colour, transparency flag
- `spaces[]` — rooms with 2D footprint, FFL, ceiling height
- `openings[]` — doors/windows with centre, normal, dimensions
- `levels[]` — floor levels with FFL and ceiling height
- `parts[].meta` — steel profile, length, mass, family, standard

## Coordinate Conversion

HAUS uses **mm, Z-up**. Unreal uses **cm, Z-up**. The builder scales by 0.1 (mm → cm). Axes are the same — no Y/Z swap needed.

## Architecture

```
Source/
├─ HAUSBridge/              Runtime module
│  ├─ HAUSModelParser.h     JSON → FHAUSModelData (parts, materials, spaces, openings)
│  ├─ HAUSMeshBuilder.h     Parts → UStaticMesh (mm→cm, flat normals, planar UVs)
│  ├─ HAUSMaterialMapper.h  Material keys → UE material instances
│  ├─ HAUSFileWatcher.h     Directory watcher for hot-reload
│  └─ HAUSBuildingActor.h   Root actor, 1000+ mesh components
├─ HAUSBridgeEditor/        Editor module
│  └─ HAUSImportPanel.h     Slate UI panel
```
