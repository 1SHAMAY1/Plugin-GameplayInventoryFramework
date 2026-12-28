// Copyright (c) 2026 Shankharaj Datta. All Rights Reserved. Licensed under the MIT License.

#include "Fragments/Fragment_UIInfo.h"

UFragment_UIInfo::UFragment_UIInfo()
{
	FragmentTag = FGameplayTag::RequestGameplayTag(TEXT("Item.Fragment.UI"), false);
}
