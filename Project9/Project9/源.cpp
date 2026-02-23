#define _CRT_SECURE_NO_WARNINGS
#include<iostream>
using namespace std;

class node
{
public:
	node()
	{
		n = 12;
		b = 20;
	}
	node(int o, int c)
	{
		n = o;
		b = c;
	}
	void print()
	{
		cout << n << ' ' << b << endl;
	}
private:
	int n;
	int b;
};


int main()
{
	node bb(29, 33);
	bb.print();
	node de(23,323);
	de.print();
	bb = de;
	bb.print();
	return 0;
}