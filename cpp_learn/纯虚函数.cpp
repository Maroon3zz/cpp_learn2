#include<iostream>

using namespace std;

class AbstactDrink {
public:
	virtual void Boil() = 0;
	virtual void Brew() = 0;
	virtual void PourInCup() = 0;
	virtual void Putsomething() = 0;
	 void MakeDrink()
	{
		Boil();
		Brew();
		PourInCup();
		Putsomething();
	}
};
class Tea :public AbstactDrink {
public:
	virtual void Boil() {
		cout << "tea1" <<endl;
	}
	virtual void Brew() {
		cout << "tea2" << endl;
	}
	virtual void PourInCup() {
		cout << "tea3" << endl;
	}
	virtual void Putsomething() {
		cout << "tea4" << endl;
	}
};
class Coffee :public AbstactDrink {
public:
	virtual void Boil() {
		cout << "coffer1"<< endl;
	}
	virtual void Brew() {
		cout << "coffer2" << endl;
	}
	virtual void PourInCup() {
		cout << "coffer3" << endl;
	}
	virtual void Putsomething() {
		cout << "coffer4" << endl;
	}
};
static void test()
{
	AbstactDrink* adc = new Coffee;
	AbstactDrink* adt = new Tea;
	adc->MakeDrink();
	adt->MakeDrink();
	delete adc;
	delete adt;
}
