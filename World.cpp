#include "World.h"
#include "Actor.h"

UWorld::UWorld()
{
}

UWorld::~UWorld()
{
}

void UWorld::Render()
{
	//모든 액터를 그려라.
	for (auto Actor : Actors)
	{
		Actor->Render();
	}
}
