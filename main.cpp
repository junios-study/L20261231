#include <iostream>
#include "Object.h"

using namespace std;

class Parent
{
public:
	Parent()
	{
		cout << "Parent 持失切" << endl;
	}
	~Parent()
	{
		cout << "Parent 社瑚切" << endl;
	}

	int Data;
};

class Child : public Parent
{
public:
	Child()
	{
		cout << "Child 持失切" << endl;
	}
	~Child()
	{
		cout << "Child 社瑚切" << endl;
	}

};


int main()
{
	Child C;
	
	C.Data = 0;

	return 0;
}