#include <iostream>
#include "Object.h"

using namespace std;




int main()
{
	UObject* P = new UObject;
	
	//cout << (*P).Data << endl;
	cout << P->Data << endl;

	delete P;

	return 0;
}