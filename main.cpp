#include "Engine.h"
#include <iostream>

using namespace std;


int main()
{
	FEngine* Engine = new FEngine();

	Engine->OpenLevel("Level1");

	Engine->Run();

	delete Engine;
	Engine = nullptr;

	return 0;
}

