# Gameplay Inventory Framework — Architecture

**Target Engine:** Unreal Engine 5.8+  
**Tests:** 13 `IMPLEMENT_SIMPLE_AUTOMATION_TEST` headless tests

## Core Components
- **`UInventoryItemDefinition` & `UInventoryItemFragment`**: Data-driven item definitions composed from modular fragment sub-objects.
- **`UInventoryItemInstance` & `FItemDynamicParam`**: Runtime item instances with isolated mutable dynamic parameter bags.
- **`UInventoryComponent` / `UInventoryManagerComponent`**: Multi-inventory orchestration with atomic transfers and `FFastArraySerializer` dirty-delta replication.
- **Subsystems**: `UItemRegistrySubsystem` and `UWorldItemSubsystem` (including UE 5.8 MassEntity ECS ground loot structs).
