#include "Engine.h"
#include <iostream>
//Container
#include <array>
#include <vector> //STL, DataStructure, search, sort(algorithm)
//Time, Space -> Memory -> Time , Time -> Memory

using namespace std;

//compile½Ã »ý¼º, meta programming, template fuction
template<typename T>
void Add(T A, T B)
{
	cout << A + B << endl;
}

//template class
template<typename T>
class DataTemplate
{
public:
	T Data;
};



int main()
{
	Add(1, 2);
	//Add<int>(1, 2);
	Add(1.f, 2.1f);
	Add<double>(1, 2);
	Add<char>(1, 2);

	DataTemplate<int> IntData;
	DataTemplate<float> IntData;
	DataTemplate<FEngine> IntData;


	return 0;
}
