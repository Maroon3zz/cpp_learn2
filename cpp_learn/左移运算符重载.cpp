#include<iostream>
using namespace std;


class person {
public:
		int m_A;
        int m_B;
		person operator+(person &p);
};
person person::operator+(person &p)
{
	person temp;
	temp.m_A = this->m_A + p.m_A;
	temp.m_B = this->m_B + p.m_B;
	return temp;
}
ostream& operator<<(ostream &cout, person& p)
{
	cout << p.m_A << endl;
	cout << p.m_B;
	return cout;
}
//int main() {
//	person p1;
//	p1.m_A = 10;
//	p1.m_B = 10;
//	person p2;
//	p2.m_A = 20;
//	p2.m_B = 20;
//	person p3 = p1 + p2;
//	cout << "p3的ma值" << p3.m_A << "p3的b值" << p3.m_B << endl;
//	cout << p3<<endl ;
//	system("pause");
//
//}