#include "Engine.h"
#include "World.h"

FEngine::FEngine()
{
	World = nullptr;
}

FEngine::~FEngine()
{
	//if (World != nullptr)
	if (World) //IsValid
	{
		delete World;
	}
}

void FEngine::OpenLevel(std::string LevelName)
{
	World = new UWorld();

	int Map[10][10] = {
		{1, 1, 1, 1, 1, 1, 1, 1, 1, 1},
		{1, 8, 0, 0, 0, 0, 0, 0, 0, 1},
		{1, 0, 0, 0, 0, 0, 0, 0, 0, 1},
		{1, 0, 0, 0, 0, 0, 0, 0, 0, 1},
		{1, 0, 0, 0, 0, 0, 0, 0, 0, 1},
		{1, 0, 0, 0, 0, 0, 0, 0, 0, 1},
		{1, 0, 0, 0, 0, 0, 0, 0, 0, 1},
		{1, 0, 0, 0, 0, 0, 0, 0, 0, 1},
		{1, 0, 0, 0, 0, 0, 0, 0, 9, 1},
		{1, 1, 1, 1, 1, 1, 1, 1, 1, 1}
	};

	for (int Y = 0; Y < 10; ++Y)
	{
		for (int X = 0; X < 10; ++X)
		{
			if (Map[Y][X] == 1)
			{
				//new wall
			}
			else if (Map[Y][X] == 0)
			{
				//floor
			}
			else if (Map[Y][X] == 8)
			{
				//new player
			}
			else if (Map[Y][X] == 9)
			{
				//new Monster
			}
		}
	}

}

void FEngine::Run()
{
	while (true)
	{
//		Input();
//		Tick();
//		Render();
	}
}

UWorld* FEngine::GetWorld()
{
	return World;
}
