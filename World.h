#pragma once
#include "Object.h"
#include <vector>

class AActor;

class UWorld : public UObject
{
public:
	UWorld();

	~UWorld();

	void Tick();

	void Render();

	std::vector<AActor*>& GetAllActors();

	template<typename T>
	T* SpawnActor();

protected:
	std::vector<AActor*> Actors;
};

template<typename T>
inline T* UWorld::SpawnActor()
{
	T* NewActor = new T();

	Actors.push_back(NewActor);

	return NewActor;
}

