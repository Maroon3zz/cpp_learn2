#include<iostream>
using namespace std;

class myInt
{
	friend ostream& operator<<(ostream& cout, myInt i);
public:
	myInt& operator++(); 
	myInt& operator++(int);
private:
	int mNums=0;
};
//前置++
myInt& myInt::operator++()
{
	++ mNums;
	return *this;
}
//后置++
myInt& myInt:: operator++(int)
{
	myInt temp = *this;
	mNums++;
	return  temp;
}
ostream&  operator<<(ostream& cout,myInt i)
{
	cout << i.mNums;
	return cout;
}
void test()
{
	myInt A;
	cout << "初始值 " << A << endl;
	cout << ++A << endl;
	cout << A << endl;
	cout << A++ << endl;
	cout << A << endl;
}
