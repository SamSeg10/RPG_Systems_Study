// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "UObject/Object.h"
#include "GameplayTagContainer.h"
#include "EquipmentDefinition.generated.h"

/**
 * 
 */
UCLASS(Blueprintable, BlueprintType, Abstract, Const)
class RPG_SYSTEMS_STUDY_API UEquipmentDefinition : public UObject
{
	GENERATED_BODY()
	
public:
	UPROPERTY(EditDefaultsOnly, BlueprintReadOnly, Category = "Equipment Actor")
	TSubclassOf<AActor> EquipmentActorClass;
	
	UPROPERTY(EditDefaultsOnly, BlueprintReadOnly, Category = "Equipment Actor")
	FName AttachSocketName;
	
	UPROPERTY(EditDefaultsOnly, BlueprintReadOnly, Category = "Equipment Effects")
	TArray<TSubclassOf<UGameplayEffect>> EffectsToApply;
	
	UPROPERTY(EditDefaultsOnly, BlueprintReadOnly, Category = "Equipment Slot", meta = (Categories = "Equipment.Slot"))
	FGameplayTag SlotTag;
};
