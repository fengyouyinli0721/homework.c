#define _CRT_SECURE_NO_WARNINGS
#include<iostream>
using namespace std;
//struct A
//{
//	virtual void func()
//	{
//		cout << "A" << endl;
//	}
//};
//struct B :A
//{
//	virtual void  func()
//	{
//		cout << "B" << endl;
//	}
//};
//struct C :A
//{
//	virtual void func()
//	{
//		cout << "C" << endl;
//	}
//};
////这里必须是父类的指针
//void put(A* a)
//{
//	a->func();
//}
//int main()
//{
//	B b;
//	C c;
//	put(&b);
//	put(&c);
//	return 0;
//}
//struct galgame
//{
//	virtual void role()
//	{
//		cout << "nothing" << endl;
//	}
//};
//struct xinbai:galgame
//{
//	virtual void role()
//	{
//		cout << "yinli" << endl;
//    }
//};
//struct rewrite :galgame
//{
//	virtual void role()
//	{
//		cout << "xiaoliao" << endl;
//	}
//};
//void love(galgame* x)
//{
//	x->role();
//}
//int main()
//{
//	xinbai a;
//	rewrite b;
//	love(&a);
//	love(&b);
//	return 0;
//}
//class A {};
// class B : public A {};
//
// class Person {
//public:
//	//用Person作返回值也是可以的
//	virtual A * BuyTicket()
//		 {
//		 cout << "买票-全价" << endl;
//		 return nullptr;
//		 }
//	
//};
//
// class Student : public Person {
// public:
//	 //用Student作返回值也是也可以的
//	 virtual B * BuyTicket()
//		 {
//		 cout << "买票-打折" << endl;
//		 return nullptr;
//		 }
//	
//};
//
// void Func(Person * ptr)
//{
//	 ptr->BuyTicket();
//	 }
// int main()
// {
//	 Person ps;
//	 Student st;
//	
//		 Func(&ps);
//	 Func(&st);
//	
//		 return 0;
//	}
//struct A
//{
//	 virtual ~A()
//	{
//		cout << "~A()" << endl;
//	}
//};
//struct B:A
//{
//	virtual ~B()
//	{
//		cout << "~B()" << endl;
//		delete a;
//    }
//	int* a;
//};
//int main()
//{
//	A* a = new A;
//	A* b = new B;
//	delete a;
//	delete b;
//	return 0;
//}
struct A
{
	virtual void func()
	{
		cout << "A" << endl;
	}
	int _a;
};
struct B:A
{
	virtual void func()
	{
		cout << "B:A" << endl;
	}
	int _b;
};
struct C :A
{
	virtual void func()
	{
		cout << "C:A" << endl;
	}
	int _c;
};
void func(A* _a)
{
	_a->func();
}