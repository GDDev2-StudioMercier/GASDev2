// Fill out your copyright notice in the Description page of Project Settings.


#include "GASPlayerState.h"

#include "GASAbilitySystemComponent.h"
#include "GASPlayerAttributeSet.h"

AGASPlayerState::AGASPlayerState()
{
	AbilitySystemComponent = CreateDefaultSubobject<UGASAbilitySystemComponent>(TEXT("AbilitySystemComponent"));
	AbilitySystemComponent->SetIsReplicated(true);
	AbilitySystemComponent->SetReplicationMode(EGameplayEffectReplicationMode::Mixed);
	SetNetUpdateFrequency(100);
	
	PlayerAttributes = CreateDefaultSubobject<UGASPlayerAttributeSet>(TEXT("PlayerAttributes"));
}

UAbilitySystemComponent* AGASPlayerState::GetAbilitySystemComponent() const
{
	return AbilitySystemComponent;
}
