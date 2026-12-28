// Copyright (c) 2026 Shankharaj Datta. All Rights Reserved. Licensed under the MIT License.

#include "CoreMinimal.h"
#include "Misc/AutomationTest.h"
#include "Interfaces/InventoryInterface.h"
#include "Interfaces/ItemInteractionInterface.h"
#include "Components/InventoryComponent.h"
#include "Engine/World.h"
#include "Tests/GIFTestMocks.h"

#if WITH_DEV_AUTOMATION_TESTS

IMPLEMENT_SIMPLE_AUTOMATION_TEST(FGIFInterfaceDecouplingTest, "GameplayInventory.Interfaces.InterfaceDecoupling", 
	EAutomationTestFlags::EditorContext | EAutomationTestFlags::ProductFilter)

bool FGIFInterfaceDecouplingTest::RunTest(const FString& Parameters)
{
	UWorld* World = UWorld::CreateWorld(EWorldType::Game, false);
	TestNotNull(TEXT("World must be created"), World);
	if (!World)
	{
		return false;
	}

	AMockInventoryActor* MockActor = World->SpawnActor<AMockInventoryActor>();
	TestNotNull(TEXT("Mock actor spawned"), MockActor);
	if (!MockActor)
	{
		World->DestroyWorld(false);
		return false;
	}

	TestNotNull(TEXT("Mock inventory created"), MockActor->MockInventory.Get());

	TestTrue(TEXT("Actor implements UInventoryInterface via reflection"), 
		MockActor->GetClass()->ImplementsInterface(UInventoryInterface::StaticClass()));
	TestTrue(TEXT("Actor implements UItemInteractionInterface via reflection"), 
		MockActor->GetClass()->ImplementsInterface(UItemInteractionInterface::StaticClass()));

	AActor* GenericActor = MockActor;
	IInventoryInterface* InvInterface = Cast<IInventoryInterface>(GenericActor);
	TestNotNull(TEXT("Generic actor cast to IInventoryInterface"), InvInterface);

	IItemInteractionInterface* InteractInterface = Cast<IItemInteractionInterface>(GenericActor);
	TestNotNull(TEXT("Generic actor cast to IItemInteractionInterface"), InteractInterface);

	UInventoryComponent* ResolvedInv = IInventoryInterface::ResolveInventory(GenericActor);
	TestNotNull(TEXT("Resolved inventory component via interface"), ResolvedInv);
	TestEqual(TEXT("Resolved component matches mock component"), ResolvedInv, MockActor->MockInventory.Get());

	TestTrue(TEXT("Can interact with actor via interface"), 
		IItemInteractionInterface::CanInteractWithActor(GenericActor, nullptr));

	TestFalse(TEXT("bWasInteracted is initially false"), MockActor->bWasInteracted);
	TestTrue(TEXT("Execute interact via interface returns true"), 
		IItemInteractionInterface::InteractWithActor(GenericActor, nullptr));
	TestTrue(TEXT("bWasInteracted was set to true by interaction"), MockActor->bWasInteracted);

	World->DestroyActor(MockActor);
	World->DestroyWorld(false);
	return true;
}

#endif // WITH_DEV_AUTOMATION_TESTS
