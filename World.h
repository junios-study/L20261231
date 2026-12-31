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

protected:
	std::vector<AActor*> Actors;
};

