#pragma once
#include "Object.h"
#include "Vector2D.h"

class AActor : public UObject
{
public:
	AActor()
	{

	}

	FVector2D Location;
	char Shape;
};

