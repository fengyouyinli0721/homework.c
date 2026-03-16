#define _CRT_SECURE_NO_WARNINGS
#include<iostream>
#include<list>
using namespace std;
class A
{
public:
	A(int a = 1, int b = 0)
		:_a(a)
		,_b(b)
	{ }
	void print()
	{
		cout << _a << ' ' << _b;
	}
private:
	int _a;
	int _b;
};
//int main()
//{
//	list<A> lt;
//	A aa1(2, 4);
//	lt.push_back(aa1);
//	lt.push_back(A(2, 3));
//	for (auto& e : lt)
//	{
//		e.print();
//		cout << ' ';
//	}
//	cout << endl;
//	lt.emplace_back(aa1);
//	lt.emplace_back(A(2, 3));
//	//这里是唯一的区别，emplace可以多参构造类参
//	lt.emplace_back(4, 6);
//	for (auto& e : lt)
//	{
//		e.print();
//		cout << ' ';
//	}
//	return 0;
//}
//int main()
//{
//	list<int> lt;
//	lt.push_back(1);
//	lt.push_back(4);
//	lt.push_back(9);
//	lt.push_back(2);
//	lt.push_back(3);
//	lt.sort(greater<int>());
//	for (auto& e : lt)
//	{
//		cout << e << " ";
//	}
//	cout << endl;
//	return 0;
//}
//int main()
//{
//	list<int> l1;
//	list<int> l2;
//	l1.push_back(1);
//	l1.push_back(1);
//	l1.push_back(2);
//	l1.push_back(3);
//	l1.push_back(4);
//	l1.push_back(4);
//	for (auto& e : l1)
//	{
//		cout << e << ' ';
//	}
//	cout << endl;
//	l1.unique();
//	for (auto& e : l1)
//	{
//		cout << e << ' ';
//	}
//	cout << endl;
//	l1.remove(2);
//	for (auto& e : l1)
//	{
//		cout << e << ' ';
//	}
//	cout << endl;
//
//	return 0;
//}
//int main()
//{
//	list<int> lt;
//	lt.push_back(2);
//	lt.push_back(9);
//	lt.push_back(40);
//	lt.push_back(1);
//	lt.push_back(90);
//	lt.push_back(5);
//	list<int> lt2;
//	lt2.push_back(4);
//	lt2.push_back(9);
//	lt2.push_back(5);
//	lt2.push_back(7);
//	list<int>::iterator it = lt2.begin();
//	it++;
//	it++;
//	it++;
//	lt.splice(lt.begin(), lt2,lt2.begin(),it);
//	for (auto& e : lt)
//	{
//		cout << e << ' ';
//	}
//	cout << endl;
//	for (auto& e : lt2)
//	{
//		cout << e << ' ';
//	}
//	cout << endl;
//
//	return 0;
//}
template <class T>
class list_node
{
public:
	T val;
	list_node* next;
	list_node* prev;
};

int main()
{
	list_node<int> t;
	list_node<double> t2;
	t.val = 10;
	t.next = &t2;
	t.prev = nullptr;
	t2.val = 20;
	t2.next = &t;
	t2.prev = nullptr;
	return 0;
}