# GameplayInventoryFramework — C++ & Blueprint API Reference

> Part of the nested documentation for **GameplayInventoryFramework**: [README](../README.md) · [User Guide](USER_GUIDE.md) · [Architecture](ARCHITECTURE.md)

## Complete C++ & Blueprint API Reference

> Verified directly from `Source/**/Public/*.h`. Every signature, access flag, and description below matches the actual header declarations.

### `UAsyncAction_PlayItemMontage` (`Source/GameplayInventoryFramework/Public/Async/AsyncAction_PlayItemMontage.h`)

| Function Signature | Access | Purpose |
| :--- | :---: | :--- |
| `static UAsyncAction_PlayItemMontage* PlayItemMontageAsync(UObject* WorldContextObject, ACharacter* TargetCharacter, const UInventoryItemInstance* ItemInstance, UPARAM(meta = (Categories = "Animation.Montage")) FGameplayTag MontageTag, float PlayRateOverride = 0.0f)` | BP Callable | — |

### `UInventoryComponent` (`Source/GameplayInventoryFramework/Public/Components/InventoryComponent.h`)

| Function Signature | Access | Purpose |
| :--- | :---: | :--- |
| `FGameplayTag GetContainerTypeTag() const` | BP Pure | — |
| `void SetContainerTypeTag(UPARAM(meta = (Categories = "Inventory.Type")) FGameplayTag InTag)` | BP Callable | — |
| `void SetCapacityLimit(UPARAM(meta = (Categories = "Inventory.Capacity")) FGameplayTag CapacityTag, float Value)` | BP Callable | Sets or adds a capacity limit rule by gameplay tag |
| `float GetCapacityLimit(UPARAM(meta = (Categories = "Inventory.Capacity")) FGameplayTag CapacityTag, float DefaultValue = 0.0f) const` | BP Pure | Reads a capacity limit rule by gameplay tag |
| `bool HasCapacityLimit(UPARAM(meta = (Categories = "Inventory.Capacity")) FGameplayTag CapacityTag) const` | BP Pure | Checks whether a specific capacity rule tag is configured |
| `float GetCurrentUsageForLimit(UPARAM(meta = (Categories = "Inventory.Capacity")) FGameplayTag CapacityTag) const` | BP Pure | Returns the current usage value for a given capacity limit tag (Slots, Weight, etc.) |
| `int32 GetMaxSlots() const` | BP Pure | — |
| `void SetMaxSlots(int32 InMaxSlots)` | BP Callable | — |
| `float GetMaxWeight() const` | BP Pure | — |
| `void SetMaxWeight(float InMaxWeight)` | BP Callable | — |
| `void SetAllowedTagQuery(const FGameplayTagQuery& InQuery)` | BP Callable | — |
| `int32 GetEntryCount() const` | BP Pure | Total number of unique occupied slots / entries |
| `int32 GetTotalItemCount() const` | BP Pure | Total count of items (sum of all entry stack counts) |
| `int32 GetItemCountByDefinition(TSubclassOf<UInventoryItemDefinition> ItemDefClass) const` | BP Pure | Total sum of items matching a specific item definition |
| `float GetCurrentWeight() const` | BP Pure | Reads current weight for encumbrance calculations (Blueprint Facing) |
| `bool CanAcceptItem(const UInventoryItemDefinition* ItemDef, int32 Count = 1) const` | BP Pure | Checks if this container can accept the given item definition and count without violating filters or capacity |
| `bool CanAcceptItemClass(TSubclassOf<UInventoryItemDefinition> ItemDefClass, int32 Count = 1) const` | BP Pure | Checks if this container can accept the given item definition class |
| `const TArray<FInventoryEntry>& GetAllEntries() const` | BP Pure | Retrieves all entries (read-only copy) |
| `bool GetEntryAtIndex(int32 Index, FInventoryEntry& OutEntry) const` | BP Pure | Retrieves a specific entry by index |
| `UInventoryItemInstance* FindFirstInstanceByDefinition(TSubclassOf<UInventoryItemDefinition> ItemDefClass) const` | BP Pure | Finds the first item instance matching definition class |
| `TArray<UInventoryItemInstance*> FindAllInstancesByDefinition(TSubclassOf<UInventoryItemDefinition> ItemDefClass) const` | BP Pure | Finds all item instances matching definition class |
| `bool TryAddItem(const UInventoryItemDefinition* ItemDef, int32 Count = 1)` | BP Callable | Primary Blueprint node: Adds items directly by definition DataAsset |
| `bool TryAddItemDefinition(TSubclassOf<UInventoryItemDefinition> ItemDefClass, int32 Count = 1)` | BP Callable | Adds an item by definition class, managing stack consolidation across available slots |
| `bool TryAddItemInstance(UInventoryItemInstance* Instance, int32 Count = 1)` | BP Callable | Adds an existing item instance, respecting max stacks and slot limits |
| `bool RemoveItemInstance(UInventoryItemInstance* Instance, int32 Count = 1)` | BP Callable | Removes an item instance from the inventory by count |
| `int32 RemoveItemDefinition(TSubclassOf<UInventoryItemDefinition> ItemDefClass, int32 Count = 1)` | BP Callable | Removes items matching an item definition class by count |
| `void ClearInventory()` | BP Callable | Clears all items |
| `void OnRep_CapacityLimits()` | C++ / UObject | — |

### `UInventoryManagerComponent` (`Source/GameplayInventoryFramework/Public/Components/InventoryManagerComponent.h`)

| Function Signature | Access | Purpose |
| :--- | :---: | :--- |
| `UInventoryComponent* FindInventoryByTag(UPARAM(meta = (Categories = "Inventory.Type")) FGameplayTag ContainerTag) const` | BP Pure | — |
| `bool TransferItem(UInventoryComponent* SourceInv, UInventoryComponent* TargetInv, UInventoryItemInstance* ItemInstance, int32 Count = 1)` | BP Callable | — |
| `bool SwapSlots(UInventoryComponent* SourceInv, int32 SourceIndex, UInventoryComponent* TargetInv, int32 TargetIndex)` | BP Callable | — |
| `bool SplitStack(UInventoryComponent* SourceInv, int32 SourceIndex, int32 SplitCount, UInventoryComponent* TargetInv)` | BP Callable | — |
| `int32 LootAll(UInventoryComponent* SourceInv, UInventoryComponent* TargetInv)` | BP Callable | — |
| `bool AutoRouteItem(UInventoryItemInstance* Instance, int32 Count = 1)` | BP Callable | — |

### `UInventoryItemDefinition` (`Source/GameplayInventoryFramework/Public/Definitions/InventoryItemDefinition.h`)

| Function Signature | Access | Purpose |
| :--- | :---: | :--- |
| `int32 GetMaxStackCount() const` | BP Pure | Gets the max stack count from UFragment_Stacking if present, otherwise returns MaxStackCount (fallback 1) |
| `const UInventoryItemFragment* FindFragmentByTag(UPARAM(meta = (Categories = "Item.Fragment")) FGameplayTag Tag) const` | BP Pure | Finds the first fragment matching the specified tag |
| `TArray<UInventoryItemFragment*> FindFragmentsByTag(UPARAM(meta = (Categories = "Item.Fragment")) FGameplayTag Tag, bool bExactMatch = false) const` | BP Pure | Finds all fragments matching the specified tag (hierarchically by default, or exact) |
| `UInventoryItemFragment* FindFragmentByClass(TSubclassOf<UInventoryItemFragment> FragmentClass) const` | BP Pure | Finds the first fragment of the specified class (Blueprint version) |
| `TArray<UInventoryItemFragment*> FindFragmentsByClass(TSubclassOf<UInventoryItemFragment> FragmentClass) const` | BP Pure | Finds all fragments of the specified class |

### `UInventoryItemFragment` (`Source/GameplayInventoryFramework/Public/Definitions/InventoryItemFragment.h`)

| Function Signature | Access | Purpose |
| :--- | :---: | :--- |
| `bool MatchesTag(FGameplayTag InTag) const` | BP Pure | Checks if this fragment matches the given tag exactly or as a child tag |
| `bool MatchesTagExact(FGameplayTag InTag) const` | BP Pure | Checks if this fragment matches the given tag exactly |
| `bool HasMatchingTags(const FGameplayTagQuery& TagQuery) const` | BP Pure | Checks if this fragment satisfies the specified tag query |

### `UFragment_Attachment` (`Source/GameplayInventoryFramework/Public/Fragments/Fragment_Attachment.h`)

| Function Signature | Access | Purpose |
| :--- | :---: | :--- |
| `USceneComponent* AttachVisualToComponent(USceneComponent* ParentComponent) const` | BP Callable | Spawns and attaches the visual representation to the target scene component using native USceneComponent::AttachToComponent |
| `AActor* SpawnAndAttachActor(USceneComponent* ParentComponent) const` | BP Callable | Spawns and attaches the actor representation if bSpawnAsActor is true |

### `UFragment_Audio` (`Source/GameplayInventoryFramework/Public/Fragments/Fragment_Audio.h`)

| Function Signature | Access | Purpose |
| :--- | :---: | :--- |
| `bool GetAudioEntry(UPARAM(meta = (Categories = "Audio.Item")) FGameplayTag AudioTag, FItemAudioEntry& OutEntry) const` | BP Pure | Retrieves an audio entry by tag (Blueprint helper) |

### `UFragment_ItemStats` (`Source/GameplayInventoryFramework/Public/Fragments/Fragment_ItemStats.h`)

| Function Signature | Access | Purpose |
| :--- | :---: | :--- |
| `float GetStatValue(UPARAM(meta = (Categories = "Item.Stat")) FGameplayTag StatTag, float DefaultValue = 0.0f) const` | BP Pure | Gets a stat value or fallback default if not present |

### `UFragment_Montage` (`Source/GameplayInventoryFramework/Public/Fragments/Fragment_Montage.h`)

| Function Signature | Access | Purpose |
| :--- | :---: | :--- |
| `bool GetMontageEntry(UPARAM(meta = (Categories = "Animation.Montage")) FGameplayTag InMontageTag, FItemMontageEntry& OutEntry) const` | BP Pure | Blueprint accessor to find a montage entry |

### `UFragment_Texture` (`Source/GameplayInventoryFramework/Public/Fragments/Fragment_Texture.h`)

| Function Signature | Access | Purpose |
| :--- | :---: | :--- |
| `TSoftObjectPtr<UTexture2D> FindTextureByRole(UPARAM(meta = (Categories = "Texture.Role")) FGameplayTag RoleTag) const` | BP Pure | — |

### `UFragment_VFX` (`Source/GameplayInventoryFramework/Public/Fragments/Fragment_VFX.h`)

| Function Signature | Access | Purpose |
| :--- | :---: | :--- |
| `bool GetVFXEntry(UPARAM(meta = (Categories = "VFX.Item")) FGameplayTag VFXTag, FItemVFXEntry& OutEntry) const` | BP Pure | Retrieves a VFX entry by tag (Blueprint helper) |

### `UInventoryFunctionLibrary` (`Source/GameplayInventoryFramework/Public/FunctionLibraries/InventoryFunctionLibrary.h`)

| Function Signature | Access | Purpose |
| :--- | :---: | :--- |
| `static USceneComponent* AttachItemVisual(USceneComponent* TargetMesh, const UInventoryItemInstance* ItemInstance)` | BP Callable | Attaches an item visual representation to the target component based on its UFragment_Attachment configuration |
| `static void DetachItemVisual(USceneComponent* TargetMesh, FName SocketName)` | BP Callable | Detaches all visuals attached to a specific socket on TargetMesh |
| `static const UInventoryItemFragment* GetFragmentByTag(const UInventoryItemDefinition* ItemDef, UPARAM(meta = (Categories = "Item.Fragment")) FGameplayTag FragmentTag)` | BP Pure | Finds the first fragment matching the specified tag on an item definition |
| `static bool HasFragmentTag(const UInventoryItemDefinition* ItemDef, UPARAM(meta = (Categories = "Item.Fragment")) FGameplayTag FragmentTag)` | BP Pure | Checks if an item definition contains a fragment matching the specified tag |
| `static bool GetMontageByTag(const UInventoryItemDefinition* ItemDef, UPARAM(meta = (Categories = "Animation.Montage")) FGameplayTag MontageTag, FItemMontageEntry& OutEntry)` | BP Pure | Finds an animation montage entry matching the given action tag on an item definition |
| `static float GetItemDynamicFloat(const UInventoryItemInstance* ItemInstance, UPARAM(meta = (Categories = "Item.Stat,Item.Param")) FGameplayTag StatTag, float DefaultValue = 0.0f)` | BP Pure | — |
| `static void SetItemDynamicFloat(UInventoryItemInstance* ItemInstance, UPARAM(meta = (Categories = "Item.Stat,Item.Param")) FGameplayTag StatTag, float Value)` | BP Callable | — |
| `static int32 GetItemDynamicInt(const UInventoryItemInstance* ItemInstance, UPARAM(meta = (Categories = "Item.Stat,Item.Param")) FGameplayTag StatTag, int32 DefaultValue = 0)` | BP Pure | — |
| `static void SetItemDynamicInt(UInventoryItemInstance* ItemInstance, UPARAM(meta = (Categories = "Item.Stat,Item.Param")) FGameplayTag StatTag, int32 Value)` | BP Callable | — |
| `static bool GetItemDynamicBool(const UInventoryItemInstance* ItemInstance, UPARAM(meta = (Categories = "Item.Stat,Item.Param")) FGameplayTag StatTag, bool DefaultValue = false)` | BP Pure | — |
| `static void SetItemDynamicBool(UInventoryItemInstance* ItemInstance, UPARAM(meta = (Categories = "Item.Stat,Item.Param")) FGameplayTag StatTag, bool Value)` | BP Callable | — |
| `static UItemRegistrySubsystem* GetItemRegistrySubsystem(const UObject* WorldContextObject)` | BP Pure | — |
| `static UWorldItemSubsystem* GetWorldItemSubsystem(const UObject* WorldContextObject)` | BP Pure | — |

### `UInventoryItemInstance` (`Source/GameplayInventoryFramework/Public/Instances/InventoryItemInstance.h`)

| Function Signature | Access | Purpose |
| :--- | :---: | :--- |
| `TSubclassOf<UInventoryItemDefinition> GetItemDefClass() const` | BP Pure | Gets the item definition class |
| `const UInventoryItemDefinition* GetItemDef() const` | BP Pure | Gets the ItemDefinition CDO (Default Object) for reading static fragments and properties |
| `void AddDynamicTag(UPARAM(meta = (Categories = "Item.State,Item.Modifier")) FGameplayTag InTag)` | BP Callable | Adds a dynamic gameplay tag to this item instance |
| `void RemoveDynamicTag(UPARAM(meta = (Categories = "Item.State,Item.Modifier")) FGameplayTag InTag)` | BP Callable | Removes a dynamic gameplay tag |
| `bool HasDynamicTag(UPARAM(meta = (Categories = "Item.State,Item.Modifier")) FGameplayTag InTag) const` | BP Pure | Checks if this instance has the specified dynamic tag |
| `const FGameplayTagContainer& GetDynamicTags() const` | BP Pure | Gets all dynamic gameplay tags on this instance |
| `void SetParamInt(UPARAM(meta = (Categories = "Item.Param,Item.Stat")) FGameplayTag Tag, int32 Value)` | BP Callable | Typed Setters (Server Authoritative) |
| `void SetParamFloat(UPARAM(meta = (Categories = "Item.Param,Item.Stat")) FGameplayTag Tag, float Value)` | BP Callable | — |
| `void SetParamBool(UPARAM(meta = (Categories = "Item.Param,Item.Stat")) FGameplayTag Tag, bool Value)` | BP Callable | — |
| `void SetParamString(UPARAM(meta = (Categories = "Item.Param,Item.Stat")) FGameplayTag Tag, const FString& Value)` | BP Callable | — |
| `void SetParamTag(UPARAM(meta = (Categories = "Item.Param,Item.Stat")) FGameplayTag Tag, FGameplayTag Value)` | BP Callable | — |
| `void SetParamTagContainer(UPARAM(meta = (Categories = "Item.Param,Item.Stat")) FGameplayTag Tag, const FGameplayTagContainer& Value)` | BP Callable | — |
| `int32 GetParamInt(UPARAM(meta = (Categories = "Item.Param,Item.Stat")) FGameplayTag Tag, int32 DefaultValue = 0) const` | BP Pure | Typed Getters (Read Anywhere) |
| `float GetParamFloat(UPARAM(meta = (Categories = "Item.Param,Item.Stat")) FGameplayTag Tag, float DefaultValue = 0.0f) const` | BP Pure | — |
| `bool GetParamBool(UPARAM(meta = (Categories = "Item.Param,Item.Stat")) FGameplayTag Tag, bool DefaultValue = false) const` | BP Pure | — |
| `FString GetParamString(UPARAM(meta = (Categories = "Item.Param,Item.Stat")) FGameplayTag Tag, const FString& DefaultValue = TEXT("")) const` | BP Pure | — |
| `FGameplayTag GetParamTag(UPARAM(meta = (Categories = "Item.Param,Item.Stat")) FGameplayTag Tag, FGameplayTag DefaultValue = FGameplayTag()) const` | BP Pure | — |
| `FGameplayTagContainer GetParamTagContainer(UPARAM(meta = (Categories = "Item.Param,Item.Stat")) FGameplayTag Tag) const` | BP Pure | — |
| `bool HasParameter(UPARAM(meta = (Categories = "Item.Param,Item.Stat")) FGameplayTag Tag) const` | BP Pure | Generic Parameter Query |
| `bool GetParameter(FGameplayTag Tag, FItemDynamicParam& OutParameter) const` | BP Pure | — |
| `bool RemoveParameter(UPARAM(meta = (Categories = "Item.Param,Item.Stat")) FGameplayTag Tag)` | BP Callable | — |
| `float GetDynamicFloat(UPARAM(meta = (Categories = "Item.Stat")) FGameplayTag StatTag, float DefaultValue = 0.0f) const` | BP Pure | Backward Compatibility Forwarders for Dynamic Stats |
| `void SetDynamicFloat(UPARAM(meta = (Categories = "Item.Stat")) FGameplayTag StatTag, float Value)` | BP Callable | — |
| `const UInventoryItemFragment* FindFragmentByTag(UPARAM(meta = (Categories = "Item.Fragment")) FGameplayTag Tag) const` | BP Pure | — |
| `TArray<UInventoryItemFragment*> FindFragmentsByTag(UPARAM(meta = (Categories = "Item.Fragment")) FGameplayTag Tag, bool bExactMatch = false) const` | BP Pure | — |
| `const UInventoryItemFragment* FindFragmentByClass(TSubclassOf<UInventoryItemFragment> FragmentClass) const` | BP Pure | — |
| `TArray<UInventoryItemFragment*> FindFragmentsByClass(TSubclassOf<UInventoryItemFragment> FragmentClass) const` | BP Pure | — |
| `void OnRep_DynamicTags()` | C++ / UObject | — |
| `void OnRep_DynamicParameters()` | C++ / UObject | — |

### `IInventoryInterface` (`Source/GameplayInventoryFramework/Public/Interfaces/InventoryInterface.h`)

| Function Signature | Access | Purpose |
| :--- | :---: | :--- |
| `UInventoryComponent* GetInventoryComponent(UPARAM(meta = (Categories = "Inventory.Type")) FGameplayTag ContainerTag = FGameplayTag()) const` | BP Native Event | Retrieves an inventory component matching the specified container type tag. If ContainerTag is empty/invalid, returns the primary/default inventory component. |
| `UInventoryManagerComponent* GetInventoryManagerComponent() const` | BP Native Event | Retrieves the inventory manager component (if this actor manages multiple inventories). |

### `IItemInteractionInterface` (`Source/GameplayInventoryFramework/Public/Interfaces/ItemInteractionInterface.h`)

| Function Signature | Access | Purpose |
| :--- | :---: | :--- |
| `bool CanInteract(AActor* Interactor) const` | BP Native Event | Checks if the interactor is allowed to interact with this item |
| `void GetInteractionPrompt(FText& OutActionPrompt, FText& OutItemName, int32& OutCount) const` | BP Native Event | Retrieves the interaction prompt text, item name, and stack count |
| `bool ExecuteInteract(AActor* Interactor)` | BP Native Event | Executes the interaction (e.g. looting or opening) |

### `UItemRegistrySubsystem` (`Source/GameplayInventoryFramework/Public/Subsystems/ItemRegistrySubsystem.h`)

| Function Signature | Access | Purpose |
| :--- | :---: | :--- |
| `const UInventoryItemDefinition* GetItemDefinition(UPARAM(meta = (Categories = "Item.Type")) FGameplayTag ItemTag) const` | BP Pure | — |

### `UWorldItemSubsystem` (`Source/GameplayInventoryFramework/Public/Subsystems/WorldItemSubsystem.h`)

| Function Signature | Access | Purpose |
| :--- | :---: | :--- |
| `TArray<UItemComponent*> FindNearbyItems(FVector Center, float Radius, const FGameplayTagQuery& FilterQuery = FGameplayTagQuery()) const` | BP Callable | — |

### `UItemComponent` (`Source/GameplayInventoryFramework/Public/World/ItemComponent.h`)

| Function Signature | Access | Purpose |
| :--- | :---: | :--- |
| `void InitFromInstance(UInventoryItemInstance* InInstance, int32 InCount = 1)` | BP Callable | — |
| `void InitFromDefinition(const UInventoryItemDefinition* InDef, int32 InCount = 1)` | BP Callable | — |
| `void InitFromDefinitionClass(TSubclassOf<UInventoryItemDefinition> InDefClass, int32 InCount = 1)` | BP Callable | — |
| `void SetPayload(const UInventoryItemDefinition* InDef, int32 InCount, UInventoryItemInstance* InInstance = nullptr)` | BP Callable | — |
| `bool ExecutePickup(UInventoryComponent* TargetInventory)` | BP Callable | — |
| `bool ExtractItem(UInventoryItemInstance*& OutInstance, int32& OutCount)` | BP Callable | — |
| `bool IsLooted() const` | BP Pure | — |
| `const FWorldItemPayload& GetPayload() const` | BP Pure | — |
| `FVector GetItemWorldLocation() const` | BP Pure | — |
| `bool MatchesFilterQuery(const FGameplayTagQuery& FilterQuery) const` | BP Pure | — |
| `void OnRep_Payload()` | C++ / UObject | — |
| `void OnRep_IsLooted()` | C++ / UObject | — |
