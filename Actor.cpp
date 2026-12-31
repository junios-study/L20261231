#include "Actor.h"
#include "World.h"

AActor::AActor()
{
}

AActor::~AActor()
{
}

void AActor::Tick()
{
}

void AActor::Render()
{
}

std::vector<AActor*>& UWorld::GetAllActors()
{
	// TODO: insert return statement here
	return Actors;
}

void AActor::AddActorOffest(FVector2D Offset)
{
}
