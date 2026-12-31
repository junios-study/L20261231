#include <iostream>
#include "Object.h"

using namespace std;

//은닉화, 캡슐화, Encapsulation
//다른 개발자
class Parent
{
public:
	//Accessor, 접근자
	int GetMoney()
	{
		return Money;
	}

	void SetMoney(int NewValue)
	{
		if (NewValue < 0)
		{
			return;
		}

		Calculate();
		Money = NewValue;
	}

//private, 상속을 해야 의미 생김, 자식 클래스에 접근 가능
protected: //Property, Member Varaible은 무조건 내부에서 접근하게, 접근자 만들어됨.
	int Money = 100;

	void Calculate()
	{

	}
};

class Child : public Parent
{
public:
	void Spend()
	{
		Money -= 100;
	}
};
//내 작업물에 대한 책임을 다한다.
//나 말고 다른놈은 다 똘아이, 이버튼 누르지 마시요.
//캡슐화,
//			public   protected		private
//  Any		  O			X				X
//  Self	  O         O				O
//  Child     O			O				X

int main()
{
	//나말고 다 똘아이
	Child P;

	P.SetMoney(100);

	cout << P.GetMoney() << endl;

	return 0;
}