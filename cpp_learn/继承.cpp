#include<iostream>
using namespace std;
class base1 {
public:
	base1()
	{
		m_A = 10;
		m_B = 20;
		m_C = 30;
	}
	int m_A;
	int m_B;
	int m_C;

};
class base2 {
public:
	base2()
	{
		m_A = 100;
		m_B = 20;
		m_C = 30;
	}
	int m_A;
	int m_B;
	int m_C;

};
class son :public base1, public base2
{
public:
	son()
	{
		m_D = 40;
	}
	int m_D;
};
static void test()
{
	son s;
	cout << "son的大小" << sizeof(s) << endl;
	cout << "base1的A" << s.base1::m_A << endl;
	cout << "base2的A" << s.base2::m_A << endl;
}
