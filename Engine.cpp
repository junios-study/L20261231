#include "Engine.h"
#include "World.h"

#include "Wall.h"
#include "Monster.h"
#include "Player.h"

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
				AWall* NewWall = World->SpawnActor<AWall>();
				NewWall->Location.X = X;
				NewWall->Location.Y = Y;
			}
			else if (Map[Y][X] == 0)
			{
				//floor
			}
			else if (Map[Y][X] == 8)
			{
				//new player
				APlayer* NewPlayer = World->SpawnActor<APlayer>();
				NewPlayer->Location.X = X;
				NewPlayer->Location.Y = Y;
			}
			else if (Map[Y][X] == 9)
			{
				//new Monster
				AMonster* NewMonster = World->SpawnActor<AMonster>();
				NewMonster->Location.X = X;
				NewMonster->Location.Y = Y;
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
		system("cls");
		World->Render();
	}
}

UWorld* FEngine::GetWorld()
{
	return World;
}
