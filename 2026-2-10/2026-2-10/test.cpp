#include<iostream>
using namespace std;
class node
{
public:
	node()
	{
		_galgame = 10;
		_love = 20;
		_next = nullptr;
	}
	void show();//内部只有定义
private:
	int _galgame;
	int _love;
	node* _next;
};
//像namespace那样声明，目的
//只是为让该函数编辑在与node同一个域
void node::show()
{
	cout << _galgame << ' ' << _love << endl;
}
class node2
{
public:

	node2()
	{
		_num = 20;
	}
	//void modify(node2* this,int x)
	//这才是modify的实际参数
	void modify(int x)
	{
		_num = x;
	}
	//这才是modify的真实模样
	//void modify(node*2 this,int x)
	//{
	//  this->_num = x;
	//}
	void func()
	{
		cout << this->_num << endl;
	}
private:
		int _num;
};
class node3
{
public:
	void print()
	{
		cout << this << endl;
		cout << "galgame" << endl;
	}
private:
	int _num;
};
class class1
{
public:
	class1()
	{
		_num = 10;
		_size = 0;
	}
	void add(int a, int b)
	{
		cout << a + b << endl;
	}
	int _num;
	int _size;
};
class class2
{
public:
	class2()
	{
		_a = 30;
	}
public:
	class1 cla;
	int _a;
};
int main()
{
	class2 cla2;
	return 0;
}