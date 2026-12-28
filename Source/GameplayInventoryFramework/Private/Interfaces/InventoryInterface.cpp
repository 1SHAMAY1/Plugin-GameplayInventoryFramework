// Copyright (c) 2026 Shankharaj Datta. All Rights Reserved. Licensed under the MIT License.

#include "Interfaces/InventoryInterface.h"
#include "Components/InventoryComponent.h"
#include "Components/InventoryManagerComponent.h"
#include "GameFramework/Actor.h"

UInventoryComponent* IInventoryInterface::ResolveInventory(const AActor* Actor, FGameplayTag ContainerTag)
{
	if (!Actor)
	{
		return nullptr;
	}

	if (const IInventoryInterface* NativeInt = Cast<IInventoryInterface>(Actor))
	{
		return NativeInt->GetInventoryComponent_Implementation(ContainerTag);
	}

	if (Actor->GetClass()->ImplementsInterface(UInventoryInterface::StaticClass()))
	{
		return IInventoryInterface::Execute_GetInventoryComponent(Actor, ContainerTag);
	}

	return Actor->FindComponentByClass<UInventoryComponent>();
}

UInventoryManagerComponent* IInventoryInterface::ResolveInventoryManager(const AActor* Actor)
{
	if (!Actor)
	{
		return nullptr;
	}

	if (const IInventoryInterface* NativeInt = Cast<IInventoryInterface>(Actor))
	{
		return NativeInt->GetInventoryManagerComponent_Implementation();
	}

	if (Actor->GetClass()->ImplementsInterface(UInventoryInterface::StaticClass()))
	{
		return IInventoryInterface::Execute_GetInventoryManagerComponent(Actor);
	}

	return Actor->FindComponentByClass<UInventoryManagerComponent>();
}
