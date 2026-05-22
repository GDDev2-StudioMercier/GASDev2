// Fill out your copyright notice in the Description page of Project Settings.


#include "GASPlayerAttributeSet.h"

#include "Net/UnrealNetwork.h"

void UGASPlayerAttributeSet::OnRep_Health(const FGameplayAttributeData& OldHealth)
{
	GAMEPLAYATTRIBUTE_REPNOTIFY(UGASPlayerAttributeSet, Health, OldHealth);
}

void UGASPlayerAttributeSet::OnRep_Mana(const FGameplayAttributeData& OldMana)
{
	GAMEPLAYATTRIBUTE_REPNOTIFY(UGASPlayerAttributeSet, Mana, OldMana);
}

void UGASPlayerAttributeSet::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const
{
	Super::GetLifetimeReplicatedProps(OutLifetimeProps);
	DOREPLIFETIME_CONDITION_NOTIFY(UGASPlayerAttributeSet, Health, COND_None, REPNOTIFY_Always);
	DOREPLIFETIME_CONDITION_NOTIFY(UGASPlayerAttributeSet, Mana, COND_None, REPNOTIFY_Always);
}
