#pragma once
class UWorld;

class FEngine
{
public:
	FEngine();
	~FEngine();

	void Run();

protected:
	UWorld* World;
};

