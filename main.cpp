#include <iostream>
#include "Object.h"

using namespace std;

void Test()
{
	//UObject != UObject*
	UObject* P;

	//int; != int*;

}



int main()
{
	//auto variable -> 임시 저장, 계산 용도
	UObject* P;

	std::cout << "시작" << std::endl;
	{
	}
	std::cout << "끝" << std::endl;
	Test();

	P  = new UObject(); //instance화 한다.

	//UObject* P = new UObject;
	//
	////cout << (*P).Data << endl;
	//cout << P->Data << endl;

	//delete P;

	return 0;
}