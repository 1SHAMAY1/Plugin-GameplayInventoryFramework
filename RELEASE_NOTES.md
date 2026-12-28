# Gameplay Inventory Framework `v1.0.0` (Unreal Engine 5.8+)

Zero-tick, data-driven **Unreal Engine 5.8+** C++ inventory, equipment, and world loot framework using polymorphic `UInventoryItemFragment` PrimaryDataAssets, `FFastArraySerializer` replication (zero multicast RPCs), and UE 5.8 MassEntity ground loot structs.

## Key Features
- **Polymorphic Item Fragments:** Compose items from modular `UInventoryItemFragment` PrimaryDataAssets (mesh, audio, VFX, stats, stacking, UI info, montage, attachment).
- **Dynamic Parameter Isolation:** Per-instance mutable state via `FItemDynamicParam` bags without mutating shared definitions.
- **Zero Multicast RPCs:** Dirty-delta `FFastArraySerializer` replication and atomic multi-inventory transfers.
- **World Loot Support:** UE 5.8 MassEntity ground loot structs and `UWorldItemSubsystem`.

## Verification (UE 5.8.4 Headless)
- **Automation Tests:** `13/13` passing (`0` failures; `3` tests log benign headless `LogSpawn: World has no context` teardown warnings).

## Installation
1. Download `GameplayInventoryFramework-UE5.8-v1.0.0.zip` and extract into your project's `Plugins/` folder.
2. Enable **GameplayInventoryFramework** under **Edit → Plugins → Gameplay** and restart the editor.

## Included
- Clean `Source/` for `GameplayInventoryFramework`
- Pre-compiled Win64 Editor binaries (`Binaries/Win64/*.dll` + `UnrealEditor.modules`, zero `.pdb`)
- Black-and-white vector icon (`Resources/Icon128.png`)

**License:** [MIT](LICENSE) · Part of the [Unreal Essential Suite](https://github.com/1SHAMAY1/Unreal-Essential-Suite)
