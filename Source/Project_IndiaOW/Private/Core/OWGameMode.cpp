#include "Core/OWGameMode.h"
#include "Player/OWPlayerCharacter.h"

AOWGameMode::AOWGameMode()
{
    DefaultPawnClass = AOWPlayerCharacter::StaticClass();
}
