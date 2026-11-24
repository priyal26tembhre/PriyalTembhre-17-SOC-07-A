#include <iostream>
using namespace std;
class Animal
{
	public:
	void eat()
	{
		cout<<"animals eat"<<endl;
	}
};
class Cat:public Animal
{
	public:
	void eat()
	{
		cout<<"cat eats mouse"<<endl;
	}
};
int main()
{
	Cat c;
	Animal a;
	c.eat();
	a.eat();
	return 0;
}
