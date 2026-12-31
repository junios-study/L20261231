#pragma once
#include <string>

class UWorld;

class FEngine
{
public:
	FEngine();
	~FEngine();

	void OpenLevel(std::string LevelName);

	void Run();

	UWorld* GetWorld();

protected:
	UWorld* World;
};

