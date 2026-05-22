// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/PlayerState.h"
#include "AbilitySystemInterface.h"
#include "GASPlayerState.generated.h"

class UGASPlayerAttributeSet;
class UGASAbilitySystemComponent;
/**
 * 
 */
UCLASS()
class GASTEMPLATE_API AGASPlayerState : public APlayerState, public IAbilitySystemInterface
{
	GENERATED_BODY()
	
	AGASPlayerState();
	
	UPROPERTY(EditDefaultsOnly)
	UGASAbilitySystemComponent* AbilitySystemComponent;
	
	UPROPERTY()
	UGASPlayerAttributeSet* PlayerAttributes;
	
public:
	UFUNCTION()
	virtual UAbilitySystemComponent* GetAbilitySystemComponent() const override;
};
