# Gameplay Inventory Framework

> Zero-tick, data-driven **Unreal Engine 5.8+** C++ inventory, equipment, and world loot framework using polymorphic `UInventoryItemFragment` PrimaryDataAssets, `FFastArraySerializer` replication (zero multicast RPCs), and UE 5.8 MassEntity ground loot structs.

[![UE 5.8+](https://img.shields.io/badge/Unreal%20Engine-5.8%2B-black.svg?logo=unrealengine)](https://www.unrealengine.com)
[![Tests](https://img.shields.io/badge/Tests-13%20Automated-brightgreen.svg)](docs/USER_GUIDE.md)
[![License: MIT](https://img.shields.io/badge/License-MIT-gold.svg)](LICENSE)

![GameplayInventoryFramework Banner](Resources/social-preview.png)

## Highlights
- **Polymorphic Item Fragments**: Compose items from modular `UInventoryItemFragment` PrimaryDataAssets (mesh, audio, VFX, stats, stacking, UI info, montage, attachment).
- **Dynamic Parameter Isolation**: Per-instance mutable state via `FItemDynamicParam` bags without mutating shared definitions.
- **Zero-Multicast Replication**: Dirty-delta `FFastArraySerializer` replication and atomic multi-inventory transfers.
- **Pre-Compiled Win64**: Drop-in `.dll` + `.modules` included with 13 headless automation tests.

## How It Works

```mermaid
flowchart LR
    Def["UInventoryItemDefinition (PrimaryDataAsset)"] --> Frag["Polymorphic UInventoryItemFragment Stack"]
    Frag --> Inst["UInventoryItemInstance + FItemDynamicParam"]
    Inst --> Inv["UInventoryComponent / ManagerComponent"]
    Inv --> Rep["FFastArraySerializer Replication (Zero Multicast RPCs)"]
    Inv -.-> Loot["UWorldItemSubsystem / MassEntity Ground Loot"]
```

## Quick Install
1. Clone or extract into `Plugins/GameplayInventoryFramework/`.
2. Enable **GameplayInventoryFramework** under **Edit > Plugins > Gameplay**.

## Documentation
| Guide | Description |
| :--- | :--- |
| [docs/USER_GUIDE.md](docs/USER_GUIDE.md) | Full setup, fragments, multi-inventory transfers, and testing |
| [docs/API_REFERENCE.md](docs/API_REFERENCE.md) | Full C++ & Blueprint API reference (signatures, access & purpose) |
| [docs/ARCHITECTURE.md](docs/ARCHITECTURE.md) | Fragment model, dynamic param isolation, and MassEntity loot |
| [CHANGELOG.md](CHANGELOG.md) | Version history |
| [CONTRIBUTING.md](CONTRIBUTING.md) | How to contribute, code style, and PR checklist |
| [SECURITY.md](SECURITY.md) | Private vulnerability reporting |

---
Part of the [**Unreal Essential Suite**](https://github.com/1SHAMAY1/Unreal-Essential-Suite) · [MIT License](LICENSE) · [Shankharaj Datta](https://www.linkedin.com/in/shankharaj-datta-45921a28a/)
