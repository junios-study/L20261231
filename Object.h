#pragma once

#include <iostream>
//is a -> 상속
//has a -> composite 패턴, property
//Primitive DataType,
//int, float, bool, char, double, long ...

//Custom DataType
class UObject  //실행 할때는 메모리 X, new, 변수 생성, 인스턴스화
{
public:
	UObject() //기본 생성자, Default Constructor
	{
		std::cout << "UObject 생성자" << std::endl;
		Data = 0;
	}

	~UObject() //소멸자, Destructor
	{
		std::cout << "UObject 소멸자" << std::endl;
	}

	int Data;

};

