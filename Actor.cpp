#include <iostream>
#include <windows.h>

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
	//내위치로 커서이동
	COORD pos = { static_cast<SHORT>(Location.X), static_cast<SHORT>(Location.Y) };
	SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), pos);

	std::cout << Shape;
}

std::vector<AActor*>& UWorld::GetAllActors()
{
	// TODO: insert return statement here
	return Actors;
}

void AActor::AddActorOffest(FVector2D Offset)
{
}
