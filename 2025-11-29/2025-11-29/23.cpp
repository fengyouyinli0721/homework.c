#define _CRT_SECURE_NO_WARNINGS
using namespace std;
#include<iostream>
int e[20000];
int ne[20000];
int me[20000];
int id;
int h;
void push_front(int x)
{
	id++;
	e[id] = x;
	me[x] = id;
	ne[id] = ne[h];
	ne[h] = id;
}
void print()
{
	for (int i = ne[h]; i; i = ne[i])
	{
		cout << e[i] << " ";
	}
	cout << endl;
}
void insert(int p, int x)
{
	id++;
	e[id] = x;
	me[x] = id;
	ne[id] = ne[p];
	ne[p] = id;
}
void find(int x)
{
	cout << me[x] << endl;
}
void erase(int p)
{
	if (ne[p])
	{
		me[e[ne[p]]] = 0;
		ne[p] = ne[ne[p]];
	}
}
int main()
{
	for (int a = 0; a < 10; a++)
	{
		push_front(a);
	}
	print();
	insert(3, 100);
	insert(5, 721);
	print();
	find(9);
	find(20);
	find(4);
	erase(1);
	print();
	erase(5);
	print();
	erase(2);
	print();
	return 0;
}