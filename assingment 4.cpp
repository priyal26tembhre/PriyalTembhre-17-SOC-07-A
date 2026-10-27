#include <iostream>
using namespace std;
class Calculator
{
	public:
	int a=3;
	int b=5;
	int add()
	{
		cout<<"value is: "<<return a+b;
	}
};
class Calculation:public Calculator
{
	public:
	int substract()
	{
		return a-b;
	}
};
int main()
{
	Calculation c;
	c.add();
	c.substract();
	return 0;
}
