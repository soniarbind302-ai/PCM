#include "World/OWRegionDefinition.h"

bool UOWRegionDefinition::IsValidDefinition() const
{
    return !RegionId.IsNone() && !DisplayName.IsEmpty() && !World.IsNull();
}
