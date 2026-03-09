#include<iostream>
#include<string>
using namespace std;

class Calculator {
public:
	int getResult(string opera)
	{
		if (opera == "+")
		{
			return iPutN1 + iPutN2;
		}
		else if(opera == "*")
		{
			return iPutN1 * iPutN2;
		}
		else if (opera == "-")
		{
			return iPutN1 - iPutN2;
		}
		else
		{
			return iPutN1 /iPutN2;
		}
	}
	int iPutN1;
	int iPutN2;
};
//多态实�?
class AbstractCalculator
{
public:
	virtual int getResult()
	{
		return 0;
	}
	int num1;
	int num2;

};
class AddCalculator :public AbstractCalculator{
public:
	virtual int getResult()
	{
		return num1 + num2;
	}
};
class DelCalculator :public AbstractCalculator {
public:
	virtual int getResult()
	{
		return num1 - num2;
	}
};
static void test()
{
	//Calculator c;
	//c.iPutN1 = 10;
	//c.iPutN2 = 20;
	//cout << c.iPutN1 << "+" << c.iPutN2 <<"=" << c.getResult("+") << endl;
	//cout << c.iPutN1 << "-" << c.iPutN2 << "=" << c.getResult("-") << endl;
	//cout << c.iPutN1 << "*" << c.iPutN2 << "=" << c.getResult("*") << endl;
	//cout << c.iPutN1 << "/" << c.iPutN2 << "=" << c.getResult("%") << endl;
	AbstractCalculator* ACptr = new AddCalculator;
	ACptr->num1 = 10;
	ACptr->num2 = 20;
	cout << ACptr->num1 << "+" << ACptr->num2 << "=" << ACptr->getResult()<<endl;
	delete ACptr;
	ACptr = new DelCalculator;
	ACptr->num1 = 100;
	ACptr->num2 = 200;
	cout << ACptr->num1 << "-" << ACptr->num2 << "=" << ACptr->getResult();
}
