#include "Engine.h"
#include <iostream>

#include <array> 
#include <vector> 
#include <list>
#include <map>
#include <unordered_map>
#include <algorithm>

//search, sort
using namespace std;

bool Compare(int A, int B)
{
	return A < B;
}

int main()
{
	array<int, 10> IntData;
	
	for (int i = 0; i < IntData.size(); ++i)
	{
		IntData[i] = 10 - i;
	}

	//for (int i = 0; i < IntData.size(); ++i)
	//{
	//	cout << IntData[i] << endl;
	//}
	//for (auto i = IntData.begin(); i != IntData.end(); ++i)
	//{
	//	cout << *i << endl;
	//}
	for (auto Data : IntData)
	{
		cout << Data << endl;
	}

	sort(IntData.begin(), IntData.end(), Compare);
	auto FindData = find(IntData.begin(), IntData.end(), 11);

	if (FindData != IntData.end())
	{
		cout << *FindData << endl;
	}
	else
	{
		cout << "Not found" << endl;
	}
	//for (auto Data : IntData)
	//{
	//	cout << Data << endl;
	//}

	vector<int> IntVector;
	for (int i = 0; i < 10; ++i)
	{
		IntVector.push_back(i);
	}

	auto FindData2 = find(IntVector.begin(), IntVector.end(), 11);

	if (FindData2 != IntVector.end())
	{
		cout << *FindData2 << endl;
	}
	else
	{
		cout << "Not found" << endl;
	}

	//for (int i = 0; i < IntVector.size(); ++i)
	//{
	//	cout << IntVector[i] << endl;
	//}
	//for (auto i = IntVector.begin(); i != IntVector.end(); ++i)
	//{
	//	cout << *i << endl;
	//}
	//for (auto Data : IntVector)
	//{
	//	cout << Data << endl;
	//}

	//list<int> IntList;
	//for (int i = 0; i < 10; ++i)
	//{
	//	IntList.push_back(i);
	//}
	//for (list<int>::iterator i = IntList.begin(); i != IntList.end(); ++i)
	//{
	//	cout << *i << endl;
	//}
	//for (auto i = IntList.begin(); i != IntList.end(); ++i)
	//{
	//	cout << *i << endl;
	//}
	////모든 IntList 찍어줘.
	//for (auto Data : IntList)
	//{
	//	cout << Data << endl;
	//}

	map<string, string> IntMap;

	IntMap["Hello"] = "안녕하세요";
	IntMap["Jello"] = "집에가자";
	IntMap["GoodBye"] = "잘가";
	IntMap["Aello"] = "요오";

	if (IntMap.find("o") == IntMap.end())
	{
		cout << "Not Found" << endl;
	}
	

	//for (auto i = IntMap.begin(); i != IntMap.end(); ++i)
	//{
	//	cout << i->first << " : ";
	//	cout << i->second << endl;
	//}

	//for (auto Data : IntMap)
	//{
	//	cout << Data.first << " : ";
	//	cout << Data.second << endl;
	//}
	////cout << IntMap["Hello"] << endl;
	////cout << IntMap["Jello"] << endl;
	////cout << IntMap["GoodBye"] << endl;

	//unordered_map<string, string> IntUnMap;

	//IntUnMap["Hello"] = "안녕하세요";
	//IntUnMap["Jello"] = "집에가자";
	//IntUnMap["GoodBye"] = "잘가";
	//IntUnMap["Aello"] = "요오";

	//for (auto i = IntUnMap.begin(); i != IntUnMap.end(); ++i)
	//{
	//	cout << i->first << " : ";
	//	cout << i->second << endl;
	//}

	//for (auto Data : IntUnMap)
	//{
	//	cout << Data.first << " : ";
	//	cout << Data.second << endl;
	//}



	return 0;
}

