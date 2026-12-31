#pragma once
#include "Object.h"
#include "Vector2D.h"

class AActor : public UObject
{
public:
	AActor();
	~AActor();

	void Tick();
	void Render();

	void AddActorOffest(FVector2D Offset);

//protected:
	FVector2D Location;
	char Shape;
};

