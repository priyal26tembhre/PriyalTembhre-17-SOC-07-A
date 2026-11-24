#include <iostream>
using namespace std;
class Calculator
{
	public:
	int sum(int a, int b)
	{
		return a+b;
	}
	int sum(int c, int d)
	{
		return c+d;
	}
//	int sum(int e,int f,int g)
//	{
//		return e+f+g;
//	}
};
int main()
{
	Calculator c;
	c.sum(65,76);
	c.sum(27,26);
//	c.sum(2,4,5);
	return 0;
}
