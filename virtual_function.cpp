#include<iostream>
using namespace std;
class Animal
{
	public:
	virtual void sound()
	{
		cout<<"animal make sound"<<endl;
	}
};
class Dog:public Animal
{
	public:
	void sound()
	{
		cout<<"dogs bark"<<endl;
	}
};
int main()
{
	Animal*ptr;
	Dog d;
	ptr=&d;
	ptr->sound();
	return 0;
}
