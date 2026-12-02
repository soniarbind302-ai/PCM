#include "RegionTravel/OWRegionTravelSubsystem.h"

#include "Core/OWGameInstance.h"
#include "Engine/World.h"
#include "Kismet/GameplayStatics.h"
#include "World/OWRegionDefinition.h"

bool UOWRegionTravelSubsystem::TravelToRegion(
    const UOWRegionDefinition* Destination,
    FText& OutError)
{
    if (!IsValid(Destination) || !Destination->IsValidDefinition())
    {
        OutError = FText::FromString(TEXT("The selected region definition is incomplete."));
        return false;
    }

    const FString MapPackage = Destination->World.ToSoftObjectPath().GetLongPackageName();
    if (MapPackage.IsEmpty())
    {
        OutError = FText::FromString(TEXT("The destination map reference is empty."));
        return false;
    }

    UWorld* WorldContext = GetWorld();
    if (!WorldContext)
    {
        OutError = FText::FromString(TEXT("No active world is available for travel."));
        return false;
    }

    if (UOWGameInstance* ProjectGameInstance = Cast<UOWGameInstance>(GetGameInstance()))
    {
        ProjectGameInstance->SetCurrentRegionId(Destination->RegionId);
    }

    OutError = FText::GetEmpty();
    UGameplayStatics::OpenLevel(WorldContext, FName(*MapPackage));
    return true;
}
