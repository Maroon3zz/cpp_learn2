#include<iostream>
using namespace std;
class person
{
public:

	void operator= (person& p);
	person(int age)
	{
		m_Age = new int(age);
	}
	int* m_Age;
};
void person::operator=(person& p)
{
	if (m_Age != NULL)
	{
		delete m_Age;
		m_Age = NULL;
	}
	m_Age = new int(*p.m_Age);
}
void test2()
{
	person p1(18);
	person p2(20);
	cout << "p1:" << *p1.m_Age << "p2:" << *p2.m_Age << endl;
	p1 = p2;
	cout << "p1:" << *p1.m_Age << "p2:" << *p2.m_Age << endl;
}
