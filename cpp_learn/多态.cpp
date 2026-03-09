#include<iostream>
using namespace std;
class animal {
public :
	//虚函数实现晚绑定，使得实现子类中同名函数
	//子类再重写父类虚函数时，子类的虚函数表继承的父类虚函数指针会被子类重写的虚函数所替代
	virtual void speak()
	{
		cout << "动物说话" << endl;
	}
};
class cat :public animal
{
public:
	void speak()
	{
		cout << "小猫说话" << endl;
	}
};
void speak(animal& ai)
{
	ai.speak();
}
static void test()
{
	cat c;
	speak(c);
}
